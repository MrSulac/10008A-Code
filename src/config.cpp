#include "config.hpp"

pros::Distance frontDistance(1);
pros::Distance backDistance(2);
pros::Distance leftDistance(3);
pros::Distance rightDistance(4);

Sensor frontSensor = {
    frontDistance,
    {0, 5.75},
    0,

    {0, 0},
    {0, 0},

    0,
    0,

    1
};

Sensor backSensor = {
    backDistance,
    {0, -5.75},
    180,

    {0, 0},
    {0, 0},

    0,
    0,

    1
};

Sensor leftSensor = {
    leftDistance,
    {-5.75, 0},
    270,

    {0, 0},
    {0, 0},

    0,
    0,

    2
};

Sensor rightSensor = {
    rightDistance,
    {5.75, 0},
    90,

    {0, 0},
    {0, 0},

    0,
    0,

    2
};

std::vector<Sensor> allSensor = {
    frontSensor,
    backSensor,
    leftSensor,
    rightSensor
};
