# Lab 14: Sensors with Virtual Functions

**Session 16 · Week 8 · Due before Session 17** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **modeling**, one step further. A greenhouse controller keeps one list of sensors of every kind. Code that walks the list should ask each sensor "are you in alarm?" and let the sensor's real kind answer. That's what `virtual` does. Done right, you can add a new kind of sensor without changing a line of the code that uses the list.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 15.1.2 to 15.1.4 (pp. 473–482): dynamic dispatch, abstract classes and virtual destructors
- 15.2 Predict and check (pp. 486–488) and 15.3.1 Missing virtual destructors (p. 488): the bug in this lab's starter

## What you'll build
- In `sensor.h` and `sensor.cpp`: make `Sensor` polymorphic (a virtual destructor, a virtual `describe`, pure virtual `kind` and `inAlarm`, and `override` on the derived versions), then add a third kind, `HumiditySensor`.
- In `alarms.cpp`: `count_in_alarm` and `alarm_report`, which must not name any sensor kind.

`HumiditySensor`'s promises:

| Member | Promise |
|---|---|
| `HumiditySensor(id, location, min_percent, max_percent)` | `std::invalid_argument` if min is greater than max |
| `read(percent)` | 0 to 100, otherwise `std::invalid_argument` and nothing recorded |
| `describe()` | `"H-03 at Bed 3 (humidity, 40.0 to 70.0 %)"` |
| `kind()` | `"humidity"` |
| `inAlarm()` | the last reading is outside [min, max]; never before the first reading |

## Before you start
```
cd labs/L14-sensor-interface
make test
```
Read the failures in order. The first four are wrong answers: the `Sensor` versions ran instead of the derived ones. The last is AddressSanitizer's `new-delete-type-mismatch`: a `TemperatureSensor` was deleted as if it were only a `Sensor`.

## Steps
1. **Predict:** which of the five `TODO(virtual)` changes fixes which failure? Write it in `ANSWERS.md` before you change anything.
2. Make the changes in `sensor.h` one at a time, running `make test` after each. Delete the two `Sensor::kind` and `Sensor::inAlarm` bodies in `sensor.cpp` once they're pure virtual.
3. **`alarms.cpp`:** a loop over the list, calling `s->inAlarm()` and `s->describe()`.
4. **`HumiditySensor`:** declare it in `sensor.h`, write it in `sensor.cpp`, and add one to `main.cpp`'s bed.
5. `make test`, `make leakcheck`, `make run`.

## What `make test` checks
`describe` and `kind` through a `Sensor` pointer, one alarm, and the report line. The hidden tests check `HumiditySensor`'s promises (including both edges of its range and a refused reading), an empty list, the report's order, and a **new sensor kind written by the grader** that your `alarms.cpp` has never seen. If `alarms.cpp` names a sensor kind, that test fails.

## Want a start?
```cpp
class Sensor {
public:
    virtual ~Sensor() = default;
    virtual std::string describe() const;
    virtual std::string kind() const = 0;
    // ...
};
```
`override` doesn't change what the code does. It asks the compiler to check that you really are overriding something; misspell `inAlram` and it becomes an error instead of a silent new function.

## Stretch (optional)
Add `int count_by_kind(const SensorList&, const std::string& kind)`. Does it break the rule that `alarms.cpp` names no kinds?

## Predict-or-count question (20 points)
In `ANSWERS.md`: your step 1 predictions and what actually fixed each failure, and the bridge question.

## What to submit
`make clean`, zip `L14-sensor-interface`, and upload it to the Lab 14 assignment in Canvas.

## Documentation (30 points)
Above each `virtual` and each `= 0` in `sensor.h`, a short comment saying why it's there. In `alarms.cpp`, a comment saying why the file names no sensor kind.

## AI rule for this lab
You may ask an AI to explain `virtual`, `override` or the AddressSanitizer report; the code you submit must be code you wrote.
