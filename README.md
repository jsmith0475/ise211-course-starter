# ISE 211 Starter: Programming for Engineers, Spring 2027

Everything you build in ISE 211 lives here: one folder per lab, the shared build rules, and the course container.

## First time
1. Install Docker Desktop and VS Code with the **Dev Containers** extension (the **Getting Set Up** page in Canvas walks through it).
2. Open this folder in VS Code. When it asks, choose **Reopen in Container**. The first build takes a few minutes; after that it starts in seconds.
3. In the VS Code terminal (inside the container), run:
   ```
   bash tools/check-setup.sh
   ```
   You should see `All set`. If not, post the output in the Canvas Q&A discussion.

No Docker? Open the starter in [GitHub Codespaces](https://codespaces.new/jsmith0475/ise211-course-starter) instead: same container, in the browser. The **Getting Set Up** page in Canvas has the steps.

## Every lab works the same way
```
cd labs/L01-greeting      # the lab's folder
make                      # build the program
make run                  # build and run it
make test                 # build and run the given tests, with memory and undefined-behavior checks
make leakcheck            # run the tests under Valgrind
make clean                # remove what make built (do this before you zip)
```
Each lab's `README.md` is its handout: what to build, the steps, what the tests check, and what to submit. `ANSWERS.md` is where your predict-or-count answer goes.

## The labs
| Folder | Session | Topic |
|---|---|---|
| `L00-setup` | 1 | The container, `make`, your first compiler errors |
| `L01-greeting` | 2 | Types, integer division, overflow |
| `L02-calculator` | 3 | Control flow: a menu calculator with history |
| `L03-functions` | 4 | Functions, headers and `static` |
| `L04-names` | 5 | Arrays and C strings |
| `L05-sort-search` | 6 | Bubble sort, binary search, counting work |
| `L06-pointers` | 7 | Pointers and memory diagrams |
| `L07-series` | 8 | `malloc`, `realloc`, `free` and ownership |
| `L08-debugging` | 9 | Four bugs, a hypothesis for each |
| `L09-port` | 10 | Lab 04 moved to C++ |
| `L10-exceptions` | 11 | Bad input and exceptions |
| `L11-book` | 12 | A class that guards its invariant |
| `L12-shelf` | 13 | The rule of three |
| `L13-sensor-family` | 15–16 | Inheritance, then virtual functions (two parts) |
| `L14-git-files` | 19 | Git, pull requests and file streams |
| `L15-stack-queue` | 20 | Stacks and queues behind one interface |
| `L16-linked-list` | 21 | A linked list that owns its nodes |
| `L17-bst` | 23 | A binary search tree |
| `L18-tree-shapes` | 24 | How input order shapes a tree |

The labs are numbered in the order you'll do them, Lab 00 to Lab 18. Sessions 22 and 25 have no lab to take home: Session 22 is an in-class timing study, and Session 25's work goes into your team's project.

## What's in `common/`
- `course.mk`: the build rules every lab's `Makefile` includes. Every warning is an error (`-Werror`): a warning is the compiler pointing at a bug it can see.
- `jtest.h`: the 40-line test harness. A test is an `if` that remembers it failed. Read it once; it's short.
- `io_test.sh`: compares a program's output with a saved transcript (Lab 02).
- `cheat-sheet.md`: C, C++, make, test, gdb and Git syntax on two pages. Allowed in solo labs.

## AI in this course
You may use AI to learn all term: to explain a concept or an error message, or to quiz you. Code you submit must be code you wrote, except where an assignment says otherwise (the project, from Session 25). Never on solo labs, the midterm or orals. You must be able to explain every line you submit. Each lab's README ends with its own one-line rule.
