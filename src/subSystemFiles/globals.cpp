#include "main.h"
#include "pros/motors.h"
#include "pros/optical.hpp"
#include "pros/rotation.hpp"
#include "pros/motors.hpp"
#include "pros/adi.hpp"


//motors
pros::Motor intake1(7, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);
pros::Motor intake2(8, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);
pros::Motor intake3(9, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);

// controller
extern pros::Controller controller(pros::E_CONTROLLER_MASTER);

//pistons
//misc. sensors
//pros::Rotation ladyBrownSense(11);
pros::Optical colorSort(14);

 