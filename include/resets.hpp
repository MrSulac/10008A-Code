#pragma once

#include "config.hpp"
#include "lemlib/api.hpp"
#include <vector>

enum SegmentType {
    FIELD_WALL,
    GAME_ELEMENT,
    OTHER
};

struct Segment {
    Vec2 A;
    Vec2 B;

    int id;
    SegmentType type;
};

struct WallMatch {
    bool found;

    int wall;
    double predictedDistance;
    double error;
};

extern std::vector<Segment> localizationMap;
extern std::vector<Sensor> localizationSensors;

void initializeLocalizationMap();
Vec2 getRobotPosition(lemlib::Pose pose);
Vec2 getSensorPosition(Vec2 robotPosition, double robotHeading, Vec2 sensorOffset);
Vec2 getSensorDirection(double robotHeading, double sensorAngle);
void updateSensorRay(Sensor& sensor, lemlib::Pose pose);
void updateSensorRays(std::vector<Sensor>& sensors, lemlib::Pose pose);

double calculateT(Vec2 S, Vec2 U, Vec2 A, Vec2 B);
double calculateU(Vec2 S, Vec2 U, Vec2 A, Vec2 B);
bool filterTAndU(double t, double u);
WallMatch findBestWallMatch(Sensor& sensor);
double getSensorWeight(const Sensor& sensor, const Segment& wall);

bool solveRobotPosition(
    std::vector<Sensor>& sensors,
    lemlib::Pose odometryPose,
    lemlib::Pose& calculatedPose
);

double getMedianMeasurement(pros::Distance& sensor, int n);
void runLocalization();
void setLocalizationEnabled(bool enabled);
