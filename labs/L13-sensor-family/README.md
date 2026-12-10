# Lab 13: Sensors with Inheritance

**Session 15 · Week 8 · Due before Session 16** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **modeling.** Before code, a design: what are the parts, and how do they relate? A temperature sensor *is a* sensor; it has everything every sensor has, plus a maximum. Inheritance writes that "is a" into the code, so the shared part is written once.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 15.1.1 Inheritance and overriding (pp. 471–473)
- 15.1.6 Composition and substitutability (pp. 484–486): is-a or has-a

## What you'll build
The function bodies for three classes in `sensor.h` (the classes themselves are given):

```
Sensor                      id, location, last reading, count
├── TemperatureSensor       + maximum °C; read(), tooHot()
└── SoilMoistureSensor      + minimum %; read() (0 to 100 only), tooDry()
```

`record` is `protected`: the derived classes can call it, but code outside the family can't. Each class has its own `describe`.

## Before you start
```
cd labs/L13-sensor-family
make test
```

## Steps
1. **Draw the class diagram** in `ANSWERS.md` (a text version is fine): three boxes, each with its data and functions, and the two "is a" arrows. Mark `private` with `-`, `protected` with `#` and `public` with `+`.
2. **`Sensor`:** refuse an empty id; `describe` returns `"T-01 at Bed 3"`; `record` stores the value and counts it.
3. **`TemperatureSensor`:** `read` calls `record`. `tooHot` needs at least one reading. `describe` calls `Sensor::describe()` and adds the rest. Format the number with one decimal place (`std::fixed`, `std::setprecision(1)`).
4. **`SoilMoistureSensor`:** the same shape. Its `read` refuses values outside 0 to 100 *before* recording anything.
5. `make test`, then `make run`.
   **Predict:** the last line of `main.cpp` calls `describe()` on a `TemperatureSensor` through a `const Sensor&`. Which `describe` runs? Write your prediction before you run it. (Lab 14 is about this line.)

## What `make test` checks
Both `describe` formats, one alarm of each kind, the reading count, and what `describe` prints through a `Sensor&`. The hidden tests check an empty id, alarms before any reading, a reading exactly at the limit (not an alarm), a refused moisture reading that records nothing, and 0% moisture.

## Want a start?
```cpp
std::string TemperatureSensor::describe() const {
    return Sensor::describe() + " (temperature, max " + one_decimal(max_celsius_) + " C)";
}
```
`TemperatureSensor` can't read `id_` directly: it's `private` to `Sensor`. Use `id()` or `Sensor::describe()`.

## Stretch (optional)
Add a `LightSensor` (lux, with a minimum) to the diagram and the code.

## Predict-or-count question (20 points)
In `ANSWERS.md`: your class diagram; your prediction for the last line of `main.cpp` and what it printed; and the bridge question about designing a monitoring system.

## What to submit
`make clean`, zip `L13-sensor-family`, and upload it to the Lab 13 assignment in Canvas.

## Documentation (30 points)
Above each class's functions in `sensor.cpp`, a comment saying what this class adds to its base. Above `record`, explain why it's `protected`.

## AI rule for this lab
AI may write code from today on only where an assignment says so; this lab doesn't. You may ask an AI to explain inheritance or `protected`.
