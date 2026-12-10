// alarms.h: Lab 13. Code that works on ANY sensor, including kinds not written yet.
#ifndef ALARMS_H
#define ALARMS_H

#include <memory>
#include <string>
#include <vector>
#include "sensor.h"

using SensorList = std::vector<std::unique_ptr<Sensor>>;

// How many sensors in the list are in alarm.
int count_in_alarm(const SensorList& sensors);

// One line per sensor in alarm, in list order: its describe(), then ": ALARM".
std::vector<std::string> alarm_report(const SensorList& sensors);

#endif
