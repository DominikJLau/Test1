#include "vex.h"
using namespace vex;
using signature = vision::signature;
using code = vision::code;

brain Brain;

controller Controller;
motor FrontRight = motor(PORT16, ratio6_1, false);
motor FrontLeft = motor(PORT6, ratio6_1,true);
motor BackRight = motor(PORT15, ratio6_1, false);
motor BackLeft = motor(PORT5, ratio6_1, true);

motor_group Left = motor_group(FrontLeft, BackLeft);
motor_group Right = motor_group(FrontRight, BackRight);

void vexcodeInit(void) {}

