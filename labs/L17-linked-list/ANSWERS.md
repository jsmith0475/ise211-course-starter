# Lab 17 Answers

**Name:**

## Predict-or-count question (20 points)

1. For a list of 1,000 readings, how many nodes does each operation visit?

| Operation | Nodes visited |
|---|---|
| `push_front` | |
| `push_back` (with `tail_`) | |
| `push_back` if there were no `tail_` | |
| `at(0)` | |
| `at(999)` | |
| `contains(x)` when x isn't there | |
| `at(i)` for every i from 0 to 999, in total | |

2. **Predict** (you'll measure it in Session 22): calling `at(i)` for every *i* on 100,000 readings. How many times slower will `ReadingList` be than `std::vector`: about 2 times, about 100 times, or about 10,000 times? Why?
