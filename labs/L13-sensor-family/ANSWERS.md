# Lab 13 Answers

**Name:**

## Predict-or-count question (20 points)

### Part 1

1. **Class diagram** (text is fine). Use `-` private, `#` protected, `+` public.
```
+-------------------------+
| Sensor                  |
+-------------------------+
| - id_ : string          |
| ...                     |
+-------------------------+
| + describe() : string   |
| ...                     |
+-------------------------+
        ^
        | is a
...
```

2. The `through a Sensor&:` line of `main.cpp`:
   - Prediction (what it prints):
   - What it printed:
   - Why (one or two sentences):

### Part 2

3. Predict before you change anything:

| Failure after Part 1 | Which TODO(virtual) I predict fixes it | What actually fixed it |
|---|---|---|
| `s.describe()` through a `Sensor&` is the short form | | |
| `bed[1]->kind()` is `"sensor"` | | |
| `count_in_alarm` is 0 | | |
| `new-delete-type-mismatch` from AddressSanitizer | | |

4. **Bridge question (3–4 sentences):** you're designing the software for a greenhouse with 40 sensors of 4 kinds, and it adds CO2 sensors next year. Name three parts (classes) you'd start with and one "is a" and one "has a" relationship between them. With your design, which files change when CO2 sensors arrive, and which don't?
