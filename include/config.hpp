#pragma once

#include "api.h"
#include "util.hpp"
#include <vector>

struct Sensor {
    pros::Distance& distanceSensor;

    Vec2 offset;
    double angle;

    Vec2 S;
    Vec2 U;

    double measurement;
    double predictedDistance;

    int wall;
};

extern pros::Distance frontDistance;
extern pros::Distance backDistance;
extern pros::Distance leftDistance;
extern pros::Distance rightDistance;

extern Sensor frontSensor;
extern Sensor backSensor;
extern Sensor leftSensor;
extern Sensor rightSensor;

extern std::vector<Sensor> allSensor;
