# Lab 15 Answers

**Name:**

## Predict-or-count question (20 points)

1. **Trace** a `RingQueue(3)`: push 1, push 2, push 3, pop, pop, push 4, push 5. Fill in a row after each step.

| Step | head_ | count_ | data_[0] | data_[1] | data_[2] | Returned |
|---|---|---|---|---|---|---|
| start | 0 | 0 | ? | ? | ? | |
| push 1 | | | | | | |
| push 2 | | | | | | |
| push 3 | | | | | | |
| pop | | | | | | |
| pop | | | | | | |
| push 4 | | | | | | |
| push 5 | | | | | | |

2. **Costs.** "Same" means the work doesn't change as the structure grows; "grows" means it does.

| Operation | ArrayStack | LinkedStack | RingQueue |
|---|---|---|---|
| push | | | |
| pop | | | |
| size | | | |
| destructor | | | |

   One sentence: `ArrayStack::push` is *usually* "same." When isn't it? (Think back to Lab 07's series.)
