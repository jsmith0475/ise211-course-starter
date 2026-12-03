# ISE 211 Cheat Sheet

Syntax only, no answers. Allowed in solo labs (open it in the container). Not allowed in the midterm, where your own 3×5 card is.

## Build and run

| Command | What it does |
|---|---|
| `make` | Build the program with the course flags (warnings are errors) |
| `make run` | Build and run it |
| `make test` | Build and run every test in `tests/` with the sanitizers |
| `make leakcheck` | Run the tests under Valgrind and report leaks |
| `make clean` | Delete what `make` built (do this before you zip) |

Read the **first** error first. `FAIL file:line: actual == X, expected Y` names the check that failed.

## C

```c
#include <stdio.h>     // printf, scanf, fgets
#include <stdlib.h>    // malloc, free, atoi
#include <string.h>    // strlen, strcmp, strcpy
#include <stdbool.h>   // bool, true, false
```

| printf code | Type |
|---|---|
| `%d` | int |
| `%ld` | long |
| `%zu` | size_t (`sizeof`, `strlen`) |
| `%f` `%.2f` | double |
| `%c` | char |
| `%s` | C string |
| `%p` | pointer |

| Operator | Meaning |
|---|---|
| `/` | int ÷ int drops the fraction |
| `%` | remainder (ints only) |
| `&&` `\|\|` `!` | and, or, not |
| `==` `!=` | equal, not equal |
| `x++` `x += 2` | add 1, add 2 |
| `(double)x` | convert to double |
| `a ? b : c` | b if a, else c |

```c
for (int i = 0; i < n; i++) { ... }        // break leaves; continue skips to next i
while (cond) { ... }
switch (x) { case 1: ...; break; default: ...; }   // without break, falls through

int a[5] = {1, 2, 3};          // the rest are 0; valid indexes 0..4
int n = sizeof a / sizeof a[0];// count (only where a is the array, not a pointer)
char s[10] = "kale";           // 4 chars + '\0'; strlen(s) is 4
strcmp(s, t) == 0              // same text (never s == t)

int f(int x);                  // prototype (in the .h): the promise
void g(const int *a, int n);   // a pointer to data g won't change

int *p = &x;                   // p holds x's address
*p = 7;                        // follow p: sets x
p[i]                           // same as *(p + i)
struct Point { int x; int y; };
struct Point *q = &pt; q->x    // same as (*q).x

int *h = malloc(n * sizeof *h);   // check for NULL; caller owns it
free(h); h = NULL;                // once, when done
```

## C++

```cpp
#include <iostream>    // std::cout, std::cin, std::cerr
#include <string>      // std::string, std::stoi, std::stod, std::getline
#include <vector>      // std::vector
#include <map>         // std::map
#include <stdexcept>   // std::invalid_argument, std::out_of_range, std::runtime_error
#include <fstream>     // std::ifstream, std::ofstream
#include <sstream>     // std::istringstream
#include <memory>      // std::unique_ptr, std::make_unique
```

```cpp
std::cout << "n = " << n << "\n";
std::string s = "bed"; s += "-7"; s.size(); s.substr(0, 3); s == "bed-7"
std::vector<int> v{1, 2}; v.push_back(3); v.size(); v[0]; v.at(0); v.back()
for (int x : v) { ... }                    // copy each;  for (const auto& x : v) to read without copying
std::map<std::string, int> m; m["T-001"] = 3; m.count("T-001"); m.find(k) != m.end()

void f(int x);           // copy
void f(int& x);          // reference: changes the caller's x
void f(const std::string& s);   // read without copying

std::size_t used = 0;
double d = std::stod(text, &used);   // throws std::invalid_argument if no number; check used == text.size()

try { ... } catch (const std::out_of_range& e) { std::cerr << e.what(); }
throw std::invalid_argument("why");

std::ifstream in(path);  if (!in) { ... }
std::string line;  while (std::getline(in, line)) { ... }
std::istringstream fields(line); std::string f; while (std::getline(fields, f, ',')) { ... }
```

```cpp
class Bed {
public:
    Bed(int id, double m);            // constructor: establish the rule
    ~Bed();                           // destructor: release what you own
    double moisture() const;          // const: doesn't change the object
    void set_moisture(double m);      // check first, change second
private:
    int id_;
    double moisture_;
};
Bed::Bed(int id, double m) : id_(id), moisture_(0) { set_moisture(m); }

class Sensor {
public:
    virtual ~Sensor() = default;
    virtual bool in_alarm(double v) const = 0;   // pure virtual: Sensor is abstract
};
class Door : public Sensor {
public:
    bool in_alarm(double v) const override;
};

Node* n = new Node{5, nullptr};   delete n;      // every new has one delete
auto p = std::make_unique<Door>();               // deletes itself
Bed(const Bed&) = delete;                        // forbid copying
```

## Tests (`jtest.h`)

```c
CHECK(cond);                       CHECK_EQ_INT(actual, expected);
CHECK_NEAR(actual, expected, eps); CHECK_STR_EQ(actual, expected);
CHECK_EQ(actual, expected);        // C++ only, any type with ==
return JTEST_REPORT();             // last line of main
```

## Debugging

| gdb | |
|---|---|
| `gdb ./prog` then `run` | start |
| `break file.c:12` | stop at line 12 |
| `next` / `step` | one line / into a call |
| `print x` / `print *p` | show a value |
| `backtrace` | where am I, who called me |

The loop: symptom → "I think ___ because ___" → a check → the fix → a test that proves it.

## Git

```
git status        git add file        git commit -m "Say why"
git switch -c feature-name            git push -u origin feature-name
git pull          git log --oneline   git diff
```
