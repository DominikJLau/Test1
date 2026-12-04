#pragma once

using namespace vex;

extern brain Brain;
extern controller Controller;
extern motor FrontRight;
extern motor FrontLeft;
extern motor BackRight;
extern motor BackLeft;
extern motor LiftRight;
extern motor LiftLeft;
extern motor Claw;

extern motor_group Left;
extern motor_group Right;
extern motor_group Lift;

void vexcodeInit( void );

