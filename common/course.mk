# ---------------------------------------------------------------------------
# course.mk: shared build rules for every ISE 211 lab.
#
# A lab's Makefile sets a few names and includes this file:
#
#   LANG  := c                      # or cpp
#   PROG  := greeting               # the program `make` builds
#   MAIN  := main.c                 # the file with main()
#   SRCS  := greeting.c             # the logic, shared by the program and the tests
#   TESTS := tests/test_greeting.c  # one or more test files, each with its own main()
#   include ../../common/course.mk
#
# Targets
#   make            build the program
#   make run        build and run it
#   make test       build every test with sanitizers and run it; also runs
#                   tests/io/*.in transcripts if the lab has any
#   make leakcheck  run the tests under Valgrind (no sanitizers)
#   make clean      remove what make built
#
# Every warning is an error (-Werror). That's on purpose: a warning is the
# compiler telling you about a bug it can see. Use  make WERROR=  to look at
# a warning without being stopped by it.
# ---------------------------------------------------------------------------
COMMON_DIR := $(dir $(lastword $(MAKEFILE_LIST)))

CC  := gcc
CXX := g++

WERROR ?= -Werror
WARN   := -Wall -Wextra -Wpedantic -Wshadow $(WERROR)
DEBUG  := -g -O0 -fno-omit-frame-pointer
SAN    ?= -fsanitize=address,undefined
# Flags for the program itself (not the tests). The timing lab sets PROG_FLAGS := -O2
# so it measures optimized code without sanitizers.
PROG_FLAGS ?= $(SAN)
INC    := -I. -I$(COMMON_DIR)
LDLIBS ?= -lm

ifeq ($(LANG),cpp)
  COMPILE := $(CXX) -std=c++20 $(WARN) $(DEBUG) $(INC)
else
  COMPILE := $(CC) -std=c17 $(WARN) $(DEBUG) $(INC)
endif

# Sanitizer failures stop the program loudly instead of continuing.
export ASAN_OPTIONS  := abort_on_error=1:halt_on_error=1:detect_stack_use_after_return=0
export UBSAN_OPTIONS := print_stacktrace=1:halt_on_error=1

# The grading script drops hidden tests in as tests/hidden_*; they run with yours.
TESTS += $(wildcard tests/hidden_*.c tests/hidden_*.cpp)

TEST_BINS := $(patsubst %.c,%.bin,$(patsubst %.cpp,%.bin,$(TESTS)))
PLAIN_BINS := $(patsubst %.bin,%.plain,$(TEST_BINS))
HEADERS := $(wildcard *.h)

.PHONY: all run test leakcheck clean
all: $(PROG)

$(PROG): $(MAIN) $(SRCS) $(HEADERS)
	$(COMPILE) $(PROG_FLAGS) -o $@ $(MAIN) $(SRCS) $(LDLIBS)

run: $(PROG)
	./$(PROG)

tests/%.bin: tests/%.c $(SRCS) $(HEADERS)
	$(COMPILE) $(SAN) -o $@ $< $(SRCS) $(LDLIBS)
tests/%.bin: tests/%.cpp $(SRCS) $(HEADERS)
	$(COMPILE) $(SAN) -o $@ $< $(SRCS) $(LDLIBS)

tests/%.plain: tests/%.c $(SRCS) $(HEADERS)
	$(COMPILE) -o $@ $< $(SRCS) $(LDLIBS)
tests/%.plain: tests/%.cpp $(SRCS) $(HEADERS)
	$(COMPILE) -o $@ $< $(SRCS) $(LDLIBS)

test: $(TEST_BINS) $(if $(wildcard tests/io/*.in),$(PROG))
	@status=0; \
	for t in $(TEST_BINS); do ./$$t || status=1; done; \
	if [ -n "$(wildcard tests/io/*.in)" ]; then \
	  $(COMMON_DIR)io_test.sh ./$(PROG) tests/io || status=1; fi; \
	exit $$status

leakcheck: $(PLAIN_BINS)
	@status=0; \
	for t in $(PLAIN_BINS); do \
	  valgrind --leak-check=full --error-exitcode=1 --quiet ./$$t || status=1; done; \
	exit $$status

clean:
	rm -f $(PROG) tests/*.bin tests/*.plain *.o
	rm -rf *.dSYM tests/*.dSYM
