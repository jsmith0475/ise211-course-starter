# Lab 11 Answers

**Name:**

## Predict-or-count question (20 points)

1. In the starter, which line of `main.cpp` breaks the invariant first? Prediction, then what you saw.

2. A setter that changes first and checks second:
   ```cpp
   void Book::setPrice(double price) {
       price_ = price;
       if (price_ < 0) throw std::invalid_argument("...");
   }
   ```
   Write a test (three or four lines) that fails on this version and passes on yours. Explain in one sentence.

3. **Bridge question:** a greenhouse controller must never let the temperature setpoint go above 35 °C. Where should that rule be checked, and what's the equivalent of `private` in the controller's design?
