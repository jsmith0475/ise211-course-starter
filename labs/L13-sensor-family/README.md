# Lab 13: A Family of Sensors, Seen Through One Interface

**Sessions 15 and 16 · Week 8 · Due before Session 17** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

One lab in two parts. You start Part 1 in Session 15 and Part 2 in Session 16. Session 16 also gives you lab time to get ready for the P2 design review.

## What this lab is for
The idea: **modeling.** Before code, a design: what are the parts, and how do they relate? A temperature sensor *is a* sensor; it has everything every sensor has, plus a maximum. Inheritance writes that "is a" into the code, so the shared part is written once (Part 1).

Then one step further. A greenhouse controller keeps one list of sensors of every kind. Code that walks the list should ask each sensor "are you in alarm?" and let the sensor's real kind answer. That's what `virtual` does. Done right, you can add a new kind of sensor without changing a line of the code that uses the list (Part 2).

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 15.1.1 Inheritance and overriding (pp. 471–473), and 15.1.6 Composition and substitutability (pp. 484–486): is-a or has-a
- 15.1.2 to 15.1.4 (pp. 473–482): dynamic dispatch, abstract classes and virtual destructors
- 15.2 Predict and check (pp. 486–488) and 15.3.1 Missing virtual destructors (p. 488)

## What you'll build

```
Sensor                      id, location, last reading, count
├── TemperatureSensor       + maximum °C; read(), tooHot()
└── SoilMoistureSensor      + minimum %; read() (0 to 100 only), tooDry()
```

- **Part 1 (Session 15):** the function bodies for the three classes in `sensor.cpp`. The classes are given in `sensor.h`. `record` is `protected`: the derived classes can call it, but code outside the family can't. Each class has its own `describe`.
- **Part 2 (Session 16):** make the family polymorphic in `sensor.h` (the four `TODO(virtual)` marks), then write `count_in_alarm` and `alarm_report` in `alarms.cpp`, which must not name any sensor kind.

## Before you start
```
cd labs/L13-sensor-family
make test
```
Everything fails at first. At the end of Part 1, every check passes except the `Sensor&` line in `test_sensor` and the checks in `test_alarms`. Part 2 fixes those.

## Part 1 steps (Session 15)
1. **Draw the class diagram** in `ANSWERS.md` (a text version is fine): three boxes, each with its data and functions, and the two "is a" arrows. Mark `private` with `-`, `protected` with `#` and `public` with `+`.
2. **`Sensor`:** refuse an empty id; `describe` returns `"T-01 at Bed 3"`; `record` stores the value and counts it.
3. **`TemperatureSensor`:** `read` calls `record`. `tooHot` needs at least one reading. `describe` calls `Sensor::describe()` and adds the rest. Format the number with one decimal place (`std::fixed`, `std::setprecision(1)`).
4. **`SoilMoistureSensor`:** the same shape. Its `read` refuses values outside 0 to 100 *before* recording anything.
5. **Predict:** the line `through a Sensor&:` in `main.cpp` calls `describe()` on a `TemperatureSensor` through a `const Sensor&`. Which `describe` runs? Write your prediction in `ANSWERS.md`, then `make run` and write what it printed.

## Part 2 steps (Session 16)
6. **Predict:** which of the four `TODO(virtual)` changes fixes each remaining failure? Write it in `ANSWERS.md` before you change anything.
7. Make the changes in `sensor.h` one at a time, running `make test` after each. Delete the two `Sensor::kind` and `Sensor::inAlarm` bodies in `sensor.cpp` once they're pure virtual.
8. **`alarms.cpp`:** a loop over the list, calling `s->inAlarm()` and `s->describe()`.
9. `make test`, `make leakcheck`, `make run`. Did the `Sensor&` line change?

## What `make test` checks
Both `describe` formats, one alarm of each kind, the reading count, what `describe` prints through a `Sensor&` and a `Sensor` pointer, `kind`, and the alarm count and report. The hidden tests check an empty id, alarms before any reading, readings exactly at the limits (not an alarm), a refused moisture reading that records nothing, an empty list, the report's order, and a **new sensor kind written by the grader** that your `alarms.cpp` has never seen. If `alarms.cpp` names a sensor kind, that test fails.

## Want a start?
```cpp
std::string TemperatureSensor::describe() const {
    return Sensor::describe() + " (temperature, max " + one_decimal(max_celsius_) + " C)";
}
```
`TemperatureSensor` can't read `id_` directly: it's `private` to `Sensor`. Use `id()` or `Sensor::describe()`.

`override` doesn't change what the code does. It asks the compiler to check that you really are overriding something; misspell `inAlram` and it becomes an error instead of a silent new function.

## Stretch (optional)
Add a `HumiditySensor`: `HumiditySensor(id, location, min_percent, max_percent)` throws `std::invalid_argument` if min is greater than max; `read` takes 0 to 100 only; `describe()` is `"H-03 at Bed 3 (humidity, 40.0 to 70.0 %)"`; `kind()` is `"humidity"`; it's in alarm when the last reading is outside [min, max]. Did `alarms.cpp` need to change?

## Predict-or-count question (20 points)
In `ANSWERS.md`: your class diagram; your Part 1 prediction for the `Sensor&` line and what it printed; your Part 2 predictions and what actually fixed each failure; and the bridge question.

## What to submit
`make clean`, zip `L13-sensor-family`, and upload it to the Lab 13 assignment in Canvas once, after Part 2.

## Documentation (30 points)
Above each class's functions in `sensor.cpp`, a comment saying what this class adds to its base, and above `record`, why it's `protected`. Above each `virtual` and each `= 0` in `sensor.h`, a short comment saying why it's there. In `alarms.cpp`, a comment saying why the file names no sensor kind.

## AI rule for this lab
AI may write code from today on only where an assignment says so; this lab doesn't. You may ask an AI to explain inheritance, `protected`, `virtual`, `override` or an AddressSanitizer report; the code you submit must be code you wrote.
