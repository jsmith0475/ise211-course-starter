# Lab 06 Answers

**Name:**

## Predict-or-count question (20 points)

### 1. Memory diagram when `swap_ints(&x, &y)` starts
Use the addresses `make run` printed. Fill in a row for each box.

| Name | In function | Value | Address |
|---|---|---|---|
| x | main | 3 | |
| y | main | 8 | |
| a | swap_ints | | |
| b | swap_ints | | |

### 2. The broken swap (`int *t = a; a = b; b = t;`)
- Prediction (what do x and y hold afterwards?):
- What happened:
- Why (use the words *address* and *value*):

### 3. Predict the output
```c
int r[] = {12, 7, 31};
int *p = r;
p++;
*p = 99;
printf("%d %d %d %td\n", r[0], r[1], *p, p - r);
```
- Prediction:
- Actual:
- Explain any difference:
