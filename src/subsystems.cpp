#include "subsystems.hpp"

pros::MotorGroup left_motor_group({-1, 2, -3}, pros::MotorGears::blue);
pros::MotorGroup right_motor_group({4, -5, 6}, pros::MotorGears::green);

lemlib::Drivetrain drivetrain(
    &left_motor_group,
    &right_motor_group,
    10,
    lemlib::Omniwheel::NEW_4,
    360,
    2
);

pros::Imu imu(10);

pros::Rotation horizontal_encoder(20);
pros::Rotation vertical_encoder(19);

lemlib::TrackingWheel horizontal_tracking_wheel(
    &horizontal_encoder,
    lemlib::Omniwheel::NEW_275,
    -5.75
);

lemlib::TrackingWheel vertical_tracking_wheel(
    &vertical_encoder,
    lemlib::Omniwheel::NEW_275,
    -2.5
);

lemlib::OdomSensors sensors(
    &vertical_tracking_wheel,
    nullptr,
    &horizontal_tracking_wheel,
    nullptr,
    &imu
);

lemlib::ControllerSettings lateral_controller(
    10, 0, 3, 3, 1, 100, 3, 500, 20
);

lemlib::ControllerSettings angular_controller(
    2, 0, 10, 3, 1, 100, 3, 500, 0
);

lemlib::Chassis chassis(
    drivetrain,
    lateral_controller,
    angular_controller,
    sensors
);
