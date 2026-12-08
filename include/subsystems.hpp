#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples


inline pros::MotorGroup lift({3, -9}); // moonshot type lift
inline pros::Rotation liftRotation(-20);
inline pros::MotorGroup intake({6}); // something about pins
// inline pros::Rotation toggleRotation(12);
// inline pros::Motor rollerToggles(16);
inline pros::Motor wrist(14); // flips the pin from the intake onto the claw
// inline pros::Rotation wristRotation(14);
inline pros::Motor claw(-11); // its a claw
