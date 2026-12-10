# Lab 01 Answers

**Name:**

## Predict-or-count question (not scored in this lab)
Write each prediction **before** you run the code. A wrong prediction loses nothing; a missing one does.

```c
int total = 1013 + 1015 + 1012;
printf("%d\n", total / 3);
printf("%.2f\n", total / 3.0);
printf("%zu\n", sizeof(total));
```

| Line | My prediction | What it printed |
|---|---|---|
| `total / 3` | | |
| `total / 3.0` | | |
| `sizeof(total)` | | |

**Explain (2–3 sentences):** Which idea explains any difference between your predictions and the output? Use the words *type* and *integer division*.

**Overflow:** `seconds_lived(70)` is about 2.2 billion. The largest `int` is 2,147,483,647. What would happen if `seconds_lived` used `int` all the way through? How did you avoid it?
