#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::MotorGroup right_mg({-7, -8});
// inline pros::MotorGroup left_mg({5, 4});
inline pros::MotorGroup lift({3, -9}); // moonshot type lift
inline pros::Rotation liftRotation(-20);
inline pros::MotorGroup intake({6}); // something about pins
// inline pros::Rotation toggleRotation(12);
// inline pros::Motor rollerToggles(16);
inline pros::Motor wrist(14); // flips the pin from the intake onto the claw
// inline pros::Rotation wristRotation(14);
inline pros::Motor claw(-11); // its a claw
inline pros::Distance sensor1(15);
inline pros::Distance sensor2(16);
inline pros::Distance sensor3(17);
inline pros::Distance clawDistance(18);