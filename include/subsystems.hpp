#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor FirstIntake(4);
inline pros::Motor SecondIntake(5);
inline ez::Piston MatchLoader('A');
inline ez::Piston MidGoal('B');


// inline pros::adi::DigitalIn limit_switch('A');