#include "main.h"

/////
// For installation, upgrading, documentations, and tutorials, check out our website!
// https://ez-robotics.github.io/EZ-Template/
/////

// These are out of 127
const int DRIVE_SPEED = 110;
const int TURN_SPEED = 90;
const int SWING_SPEED = 110;
// pros::MotorGroup nolan {6,7};

///
// Constants

void default_constants() {
  // P, I, D, and Start I
  chassis.pid_drive_constants_set(20.0, 0.0, 160.0);         // Fwd/rev constants, used for odom and non odom motions
  chassis.pid_heading_constants_set(11.0, 0.0, 20.0);        // Holds the robot straight while going forward without odom
  chassis.pid_turn_constants_set(3.8, 0.05, 23.5, 15.0);     // Turn in place constants
  chassis.pid_swing_constants_set(6.0, 0.0, 65.0);           // Swing constants
  chassis.pid_odom_angular_constants_set(6.5, 0.0, 52.5);    // Angular control for odom motions
  chassis.pid_odom_boomerang_constants_set(5.8, 0.0, 32.5);  // Angular control for boomerang motions

  // Exit conditions
  chassis.pid_turn_exit_condition_set(90_ms, 3_deg, 250_ms, 7_deg, 500_ms, 500_ms);
  chassis.pid_swing_exit_condition_set(90_ms, 3_deg, 250_ms, 7_deg, 500_ms, 500_ms);
  chassis.pid_drive_exit_condition_set(90_ms, 1_in, 250_ms, 3_in, 500_ms, 500_ms);
  chassis.pid_odom_turn_exit_condition_set(90_ms, 3_deg, 250_ms, 7_deg, 500_ms, 750_ms);
  chassis.pid_odom_drive_exit_condition_set(90_ms, 1_in, 250_ms, 3_in, 500_ms, 750_ms);
  chassis.pid_turn_chain_constant_set(3_deg);
  chassis.pid_swing_chain_constant_set(5_deg);
  chassis.pid_drive_chain_constant_set(3_in);

  // Slew constants
  chassis.slew_turn_constants_set(3_deg, 70);
  chassis.slew_drive_constants_set(3_in, 70);
  chassis.slew_swing_constants_set(3_in, 80);

  // The amount that turns are prioritized over driving in odom motions
  // - if you have tracking wheels, you can run this higher.  1.0 is the max
  chassis.odom_turn_bias_set(0.9);

  chassis.odom_look_ahead_set(7_in);           // This is how far ahead in the path the robot looks at
  chassis.odom_boomerang_distance_set(16_in);  // This sets the maximum distance away from target that the carrot point can be
  chassis.odom_boomerang_dlead_set(0.625);     // This handles how aggressive the end of boomerang motions are

  chassis.pid_angle_behavior_set(ez::shortest);  // Changes the default behavior for turning, this defaults it to the shortest path there
}


// void left3pin() {
//  chassis.odom_xyt_set(-5_in, 3_in, -28.5_deg);
//   intake.move_voltage(12000);
//   pros::delay(530);
//   intake.move_voltage(0);
//   chassis.pid_drive_set(12, DRIVE_SPEED);
//   // claw.move_voltage(-12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(-89, TURN_SPEED);

//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-14, DRIVE_SPEED);
//     lift.move_voltage(7500);
//     pros::delay(350);
//   lift.move_voltage(0);
//   chassis.pid_wait_quick_chain();

//   pros::delay(100);


//   lift.set_brake_mode(MOTOR_BRAKE_COAST);
//   pros::delay(400);
//   claw.move_voltage(-12000);
//   chassis.pid_wait_quick_chain();


//   chassis.pid_drive_set(6, DRIVE_SPEED);
//     lift.set_brake_mode(MOTOR_BRAKE_HOLD);
//   chassis.pid_wait_quick_chain();

//   chassis.pid_turn_set(-147, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-15.3, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-6, 25);
//   pros::delay(280);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain(); //grab second pin


//   chassis.pid_turn_set(-10, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(9000);
//   pros::delay(600);
//   lift.move_voltage(0);
//   chassis.pid_drive_set(-15.5, 80);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(-3000);
//   pros::delay(1000);
//   claw.move_voltage(-12000);
// pros::delay(500);

//   chassis.pid_drive_set(12.25, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(-53, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-20, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-8, 40);
//   pros::delay(300);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-6, DRIVE_SPEED);
//     lift.move_voltage(9000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(90, TURN_SPEED);
//   chassis.pid_wait_quick_chain();

//   pros::delay(200);
//   lift.move_voltage(0);
//   chassis.pid_drive_set(-19, 80);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(-3000);
//   pros::delay(800);
//   claw.move_voltage(-12000);

//   chassis.pid_wait_quick_chain();

//   chassis.pid_drive_set(5, 60);
// chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(32, TURN_SPEED);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-14, 30);
//   chassis.pid_wait_quick_chain();
  
// }

// void right3pin() {
//   chassis.odom_xyt_set(5_in, 3_in, 28.5_deg);
//   intake.move_voltage(12000);
//   pros::delay(900);
//   intake.move_voltage(0);
//   chassis.pid_drive_set(12, DRIVE_SPEED);
//   // claw.move_voltage(-12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(89, TURN_SPEED);

//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-14, DRIVE_SPEED);
//     lift.move_voltage(6500);
//     pros::delay(320);
//   lift.move_voltage(0);
//   chassis.pid_wait_quick_chain();

//   // pros::delay(100);


//   lift.set_brake_mode(MOTOR_BRAKE_COAST);
//   // pros::delay(400);
//   claw.move_voltage(-12000);
//   // chassis.pid_wait_quick_chain();
// pros::delay(300);

//   chassis.pid_drive_set(8.5, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();
//   lift.set_brake_mode(MOTOR_BRAKE_HOLD);
//   chassis.pid_turn_set(147, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-15.7, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-6, 30);
//   pros::delay(250);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain(); //grab second pin
//   chassis.pid_drive_set(-2, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();

//   chassis.pid_turn_set(10, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(9000);
//   pros::delay(600);
//   lift.move_voltage(0);
//   chassis.pid_drive_set(-15.5, 80);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(-3000);
//   pros::delay(1000);
//   claw.move_voltage(-12000);
// pros::delay(500);

//   chassis.pid_drive_set(11, DRIVE_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(54, TURN_SPEED);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-20.5, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-8, 60);
//   pros::delay(300);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-6, DRIVE_SPEED);
//     lift.move_voltage(9200);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(-87, TURN_SPEED);
//   chassis.pid_wait_quick_chain();

//   pros::delay(200);
//   lift.move_voltage(0);
//   chassis.pid_drive_set(-23, 80);
//   chassis.pid_wait_quick_chain();
//   lift.move_voltage(-3000);
//   pros::delay(800);
//   claw.move_voltage(-12000);

//   chassis.pid_wait_quick_chain();

//   chassis.pid_drive_set(5, 60);
// chassis.pid_wait_quick_chain();
//   chassis.pid_turn_set(-32, TURN_SPEED);
//   claw.move_voltage(12000);
//   chassis.pid_wait_quick_chain();
//   chassis.pid_drive_set(-14, 30);
//   chassis.pid_wait_quick_chain();
// }

void left4pin() {
    chassis.odom_xyt_set(0, 0, 180);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{9_in, 11.5_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);
    // chassis.pid_odom_set(8, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-45, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // claw.move_voltage(12000);
    // chassis.pid_odom_set(-18, 60);
    // chassis.pid_wait_quick_chain();
    // pros::delay(500);
    // chassis.pid_odom_set(23, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-90, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(30);
    // chassis.pid_odom_set(-10, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(10);
    // pros::delay(200);
    // claw.move_voltage(-12000);
    // pros::delay(300);
    // chassis.pid_wait_quick_chain();


    chassis.pid_odom_set({{{-2, 11.5}, fwd, 90}});
    setLift(0);
    chassis.pid_wait();
    chassis.pid_odom_set({{{10.5, 28}, rev, 100}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-5, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(0, 100);
    chassis.pid_wait_quick_chain();
    setLift(35);
    pros::delay(700);
    chassis.pid_odom_set(-18, DRIVE_SPEED);
    pros::delay(300);
    setLift(10);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);


    chassis.pid_odom_set(12, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(0);
    chassis.pid_turn_set(-45, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-21.5, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-3, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(90, TURN_SPEED);
    setLift(50);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-18, 80);
    chassis.pid_wait_quick_chain();
    setLift(30);
    pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(300);
    chassis.pid_odom_set(5, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(0);
}

void right3pin() {
      chassis.odom_xyt_set(0, 0, 180);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{-9_in, 11.5_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);
    // chassis.pid_odom_set(8, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-45, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // claw.move_voltage(12000);
    // chassis.pid_odom_set(-18, 60);
    // chassis.pid_wait_quick_chain();
    // pros::delay(500);
    // chassis.pid_odom_set(23, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-90, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(30);
    // chassis.pid_odom_set(-10, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(10);
    // pros::delay(200);
    // claw.move_voltage(-12000);
    // pros::delay(300);
    // chassis.pid_wait_quick_chain();


    chassis.pid_odom_set({{{2, 11.5}, fwd, 90}});
    setLift(0);
    chassis.pid_wait();
    chassis.pid_odom_set({{{-11.5, 28.25}, rev, 100}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-6, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(5, 100);
    chassis.pid_wait_quick_chain();
    setLift(35);
    pros::delay(700);
    chassis.pid_odom_set(-18, DRIVE_SPEED);
    pros::delay(300);
    setLift(10);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);


    chassis.pid_odom_set(11.75, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(0);
    chassis.pid_turn_set(45, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-21.5, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-5, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(-87, TURN_SPEED);
    setLift(42);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-18, 80);
    chassis.pid_wait_quick_chain();
    setLift(25);
    pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(300);
    chassis.pid_odom_set(5, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(0);
    chassis.pid_turn_set(90, TURN_SPEED);
    chassis.pid_wait_quick_chain();
}

void fakewallright() {
      chassis.odom_xyt_set(0, 0, 180);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{-9_in, 10.5_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);
        chassis.pid_odom_set({{{0, 11.5}, fwd, 90}});
    setLift(-7);
    chassis.pid_wait();

    chassis.pid_turn_set(38, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    claw.move_voltage(12000);
    chassis.pid_odom_set(-14.1, 40);
    chassis.pid_wait_quick_chain();
    pros::delay(300);
    intake.move_voltage(12000);
        chassis.pid_odom_set({{{10, 30.5}, fwd, 110}});
    chassis.pid_wait_quick_chain();
        chassis.pid_turn_set(90, TURN_SPEED);
        chassis.pid_wait_quick_chain();
        chassis.pid_odom_set(4, DRIVE_SPEED);
        chassis.pid_wait_quick_chain();
        pros::delay(200);
    chassis.pid_odom_set({{{15, 11.4}, rev, 100}});
chassis.pid_wait_until_index(0);
wristFlip();
setLift(28);
chassis.pid_wait_quick_chain();
chassis.pid_turn_set(-92, TURN_SPEED);
chassis.pid_wait_quick_chain();
chassis.pid_odom_set(-7, DRIVE_SPEED);
chassis.pid_wait_quick_chain();
wristFlip();
pros::delay(200);
setLift(10);
pros::delay(300);
claw.move_voltage(-12000);
pros::delay(200);
chassis.pid_odom_set({{{2, 11.5}, fwd, 100}});
chassis.pid_wait_quick_chain(); 

setLift(0);
intake.move_voltage(0);
chassis.pid_turn_set(30, TURN_SPEED);
chassis.pid_wait_quick_chain();
claw.move_voltage(120000);
chassis.pid_odom_set(-12.8, 50);
chassis.pid_wait_quick_chain();
pros::delay(200);
pros::delay(300);
// chassis.pid_odom_set({{{7, 12, 90}, fwd, 100}});
chassis.pid_odom_set(12, DRIVE_SPEED);

setLift(25);
chassis.pid_wait_quick_chain();
chassis.pid_turn_set(93, TURN_SPEED);
chassis.pid_wait_quick_chain();
chassis.pid_odom_set({{{-10, 12}, rev, 90}});
chassis.pid_wait_quick_chain();
pros::delay(200);
setLift(0);
pros::delay(300);
claw.move_voltage(-12000);
chassis.pid_odom_set(5, DRIVE_SPEED);
chassis.pid_wait_quick_chain();
}

void awpRight() {
        chassis.odom_xyt_set(0, 0, 180);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{-9_in, 11.5_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);
    // chassis.pid_odom_set(8, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-45, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // claw.move_voltage(12000);
    // chassis.pid_odom_set(-18, 60);
    // chassis.pid_wait_quick_chain();
    // pros::delay(500);
    // chassis.pid_odom_set(23, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // chassis.pid_turn_set(-90, TURN_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(30);
    // chassis.pid_odom_set(-10, DRIVE_SPEED);
    // chassis.pid_wait_quick_chain();
    // setLift(10);
    // pros::delay(200);
    // claw.move_voltage(-12000);
    // pros::delay(300);
    // chassis.pid_wait_quick_chain();


    chassis.pid_odom_set({{{2, 11.5}, fwd, 90}});
    setLift(0);
    chassis.pid_wait();
    chassis.pid_odom_set({{{-11.5, 28.25}, rev, 100}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-6, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(5, 100);
    chassis.pid_wait_quick_chain();
    setLift(35);
    pros::delay(700);
    chassis.pid_odom_set(-18, DRIVE_SPEED);
    pros::delay(300);
    setLift(10);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);


    chassis.pid_odom_set(12.7, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(0);
    chassis.pid_turn_set(45, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-24.5, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-5, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(172, TURN_SPEED);
    setLift(22);
    chassis.pid_wait_quick_chain();
    pros::delay(1000);
    chassis.pid_odom_set(-18, 80);
    chassis.pid_wait_quick_chain();
    setLift(10);
    pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(300);
    chassis.pid_odom_set(15, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    
    setLift(0);
    chassis.pid_turn_set(90, TURN_SPEED);
    chassis.pid_wait_quick_chain();
}

void skills() {
     chassis.odom_xyt_set(0, 0, 180);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{8.7_in, 10.2_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);

    chassis.pid_odom_set({{{-2, 11.5}, fwd, 90}});
    setLift(0);
    chassis.pid_wait();
    chassis.pid_odom_set({{{10.7, 29}, rev, 100}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-6, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(0);
    claw.move_voltage(12000);
    pros::delay(100);

    // chassis.pid_swing_set(RIGHT_SWING, 45, -127, -60);
    // chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(-8, 100);
    chassis.pid_wait_quick_chain();
    setLift(35);
    pros::delay(700);
    chassis.pid_odom_set(-18, DRIVE_SPEED);
    pros::delay(300);
    setLift(10);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);

                       
////////////////////

//     chassis.pid_odom_set(15, DRIVE_SPEED); // second pin cup
//     chassis.pid_wait_quick_chain();
//     setLift(0);
//     chassis.pid_turn_set(-46, TURN_SPEED);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-24, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-4, 50);
//     chassis.pid_wait_quick_chain();
//     pros::delay(100);
//     claw.move_voltage(12000);
//     pros::delay(100);
//     chassis.pid_turn_set(90, TURN_SPEED);
//     setLift(40);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{21.5, 13}, rev, 70}});
//     chassis.pid_wait_quick_chain();
//     setLift(25);
//     pros::delay(200);
//     claw.move_voltage(-12000);
//     pros::delay(500);

// // frist matchload
//     chassis.pid_odom_set({{{44.5, 11}, fwd, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     setLift(0);
//     chassis.pid_turn_set(0, 80);
//     chassis.pid_wait_quick_chain();
//         claw.move_voltage(12000);
//     chassis.pid_odom_set(-5.5, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(700);
//     chassis.pid_odom_set(6.5, 80);
//     chassis.pid_wait_quick_chain();
//     setLift(55);
//     chassis.pid_turn_set(92, TURN_SPEED);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{23.2, 13}, rev, 80}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-7, 40);
//     chassis.pid_wait_quick();

//     setLift(40);
//     pros::delay(500);
//     claw.move_voltage(-12000);
//     pros::delay(300);

//     //second matchload
//     chassis.pid_odom_set({{{46, 11}, fwd, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     setLift(0);
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(0, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-6, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(700);
//     chassis.pid_odom_set(5, 80);
//     chassis.pid_wait_quick_chain();
//     setLift(70);
//     chassis.pid_turn_set(95, TURN_SPEED);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{23.2, 14}, rev, 80}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-7, 40);
//     chassis.pid_wait_quick();

//     setLift(50);
//     pros::delay(500);
//     claw.move_voltage(-12000);
//     pros::delay(300);

//     //second goal pin
//         chassis.pid_odom_set({{{45.5, 11}, fwd, DRIVE_SPEED}});
//         setLift(0);
//         chassis.pid_wait_quick_chain();
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(0, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-4, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(300);
//     chassis.pid_odom_set(6, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(170, TURN_SPEED);
//     claw.move_voltage(0);
//     setLift(10);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{42.5, 32}, rev, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     pros::delay(1000);
//     setLift(0);
//     pros::delay(200);
//     claw.move_voltage(-12000);
//     pros::delay(200); 


//     // score second
//             chassis.pid_odom_set({{{49, 16}, fwd, DRIVE_SPEED}});
//         setLift(0);
//         chassis.pid_wait_quick_chain();
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(-1, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-5.5, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(300);
//     chassis.pid_odom_set({{{46, 13}, fwd, 60}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(172, TURN_SPEED);
//     setLift(30);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{41, 31.5}, rev, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     pros::delay(600);
//     setLift(10);

//         pros::delay(200);
//     claw.move_voltage(-12000);
//     pros::delay(200);

//         // score 
//             chassis.pid_odom_set({{{48.3, 16}, fwd, DRIVE_SPEED}});
//         setLift(0);
//         chassis.pid_wait_quick_chain();
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(0, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-5.5, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(300);
//     chassis.pid_odom_set({{{46, 13}, fwd, 60}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(173, TURN_SPEED);
//     setLift(45);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{42, 32.5}, rev, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     pros::delay(600);
//     setLift(20);

//         pros::delay(200);
//     claw.move_voltage(-12000);
//     pros::delay(200);


//         // score 
//             chassis.pid_odom_set({{{48, 17}, fwd, DRIVE_SPEED}});
//         setLift(0);
//         chassis.pid_wait_quick_chain();
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(0, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-6, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(300);
//     chassis.pid_odom_set({{{46, 13}, fwd, 60}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(173, TURN_SPEED);
//     setLift(53);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set({{{42, 32.5}, rev, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     pros::delay(400);
//     setLift(40);

//         pros::delay(200);
//     claw.move_voltage(-12000);
//     pros::delay(200);

    
//         // toggles
//             chassis.pid_odom_set({{{48, 17}, fwd, DRIVE_SPEED}});
//         setLift(0);
//         chassis.pid_wait_quick_chain();
//     pros::delay(500);
//     claw.move_voltage(12000);
//     chassis.pid_turn_set(5, 80);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(-7, 70);
//     chassis.pid_wait_quick_chain();
//     pros::delay(400);

// //acc toggles

//     chassis.pid_odom_set({{{48.5, 56}, fwd, DRIVE_SPEED}});
//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(90, TURN_SPEED);
//     setLift(15);
//     chassis.pid_wait_quick_chain();
//     chassis.pid_odom_set(4, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//     setLift(-5);
//     pros::delay(300);

//     chassis.pid_odom_set(-12, DRIVE_SPEED);
//     chassis.pid_wait_quick_chain();
//     setLift(70);  
// chassis.pid_turn_set(-4, TURN_SPEED);
// chassis.pid_wait_quick_chain();
// chassis.pid_odom_set(-17, 80);
//     chassis.pid_wait();
//     pros::delay(200);
//     setLift(50);

//         pros::delay(400);
//     claw.move_voltage(-12000);
//     pros::delay(200);
// setLift(0);
//     chassis.pid_odom_set({{{20, 83}, fwd, DRIVE_SPEED}});


//     chassis.pid_wait_quick_chain();
//     chassis.pid_turn_set(42, TURN_SPEED);
//         chassis.pid_wait_quick_chain();

//     chassis.pid_odom_set(-25, DRIVE_SPEED);
//         //  chassis.pid_odom_set({{{-7, 50}, rev, DRIVE_SPEED}});

// chassis.pid_wait_quick_chain();
//          setLift(15);
// pros::delay(200);
// setTarget(27);
    
     
}


void skills1() {
     chassis.odom_xyt_set(0, 0, 180);
     setLift(0);
    intake.move_voltage(-3000);
    pros::delay(500);
    chassis.pid_odom_set(-4, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
        setLift(13);
    chassis.pid_odom_set({{{8.7_in, 10_in}, rev, 90}}, true);
    chassis.pid_wait_quick_chain();
        intake.move_voltage(0);
    setLift(0);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(300);

    chassis.pid_odom_set({{{-2, 11.5}, fwd, 90}});
    setLift(0);
    chassis.pid_wait();
    //   chassis.pid_odom_set({{{6_in, 10_in}, fwd, DRIVE_SPEED},
//                         {{0_in, 20_in}, fwd, DRIVE_SPEED},
//                         {{0_in, 30_in}, fwd, DRIVE_SPEED}},
//                        true);
    chassis.pid_odom_set({{{10, 28}, rev, 100},
                            {{19, 38}, rev, 80},

                            {{19.4, 14.7, 45}, rev, 100}
                        });
    chassis.pid_wait_until_index(0);
    pros::delay(200);
    claw.move_voltage(12000);
    pros::delay(100);
    setLift(35);
    pros::delay(1500);
    setLift(10);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(500); 


    chassis.pid_odom_set(5, DRIVE_SPEED); // second pin cup
    chassis.pid_wait_quick_chain();
    setLift(0);
    chassis.pid_turn_set(-46, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-8, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-4, 50);
    chassis.pid_wait_quick_chain();
    pros::delay(100);
    claw.move_voltage(12000);
    pros::delay(100);
    chassis.pid_turn_set(90, TURN_SPEED);
    setLift(40);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{22, 10}, rev, 70}});
    chassis.pid_wait_quick_chain();
    setLift(25);
    pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(400);

// frist matchload
    setLift(0);
    chassis.pid_odom_set({{{42.5, 11}, fwd, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();

    chassis.pid_turn_set(0, 100);
    chassis.pid_wait_quick_chain();
        claw.move_voltage(12000);
    chassis.pid_odom_set(-6, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(700);
    chassis.pid_odom_set(8, 80);
    chassis.pid_wait_quick_chain();
    setLift(55);
    chassis.pid_turn_set(92, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{23.7, 12}, rev, 80}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-7, 40);
    chassis.pid_wait_quick_chain();

    setLift(40);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);

    //second matchload
        setLift(0);
    chassis.pid_odom_set({{{40.5, 11}, fwd, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    // pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(0, 100);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-6, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(700);
    chassis.pid_odom_set(7.5, 90);
    chassis.pid_wait_quick_chain();
    setLift(80);
    chassis.pid_turn_set(90, TURN_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{22, 13}, rev, 80}});
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-6, 40);
    chassis.pid_wait_quick_chain();

    setLift(50);
    pros::delay(500);
    claw.move_voltage(-12000);
    pros::delay(300);

    //second goal pin
        chassis.pid_odom_set({{{43, 11}, fwd, DRIVE_SPEED}});
        setLift(0);
        chassis.pid_wait_quick_chain();
    pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(0, 100);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-10, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(300);
    chassis.pid_odom_set(12, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(170, TURN_SPEED);
    claw.move_voltage(0);
    setLift(13);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{37, 32}, rev, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    pros::delay(600);
    setLift(0);
    pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(400); 


    // score second
            chassis.pid_odom_set({{{44, 17}, fwd, DRIVE_SPEED}});
        setLift(0);
        chassis.pid_wait_quick_chain();
    pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(-1, 100);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-7.5, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(300);
    chassis.pid_odom_set({{{46, 13}, fwd, 90}});
    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(172, TURN_SPEED);
    setLift(30);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{37, 32}, rev, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    pros::delay(500);
    setLift(10);

        pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(200);

        // score 
            chassis.pid_odom_set({{{44, 16}, fwd, DRIVE_SPEED}});
        setLift(0);
        chassis.pid_wait_quick_chain();
    pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(0, 80);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-7.5, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(300);
    chassis.pid_odom_set({{{46, 13}, fwd, 80}});
    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(173, TURN_SPEED);
    setLift(45);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{36, 32}, rev, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    pros::delay(500);
    setLift(20);

        pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(200);


        // score 
            chassis.pid_odom_set({{{44, 17}, fwd, DRIVE_SPEED}});
        setLift(0);
        chassis.pid_wait_quick_chain();
    pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(0, 80);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-7.5, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(300);
    chassis.pid_odom_set({{{46, 13}, fwd, 80}});
    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(173, TURN_SPEED);
    setLift(53);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set({{{36, 32}, rev, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    pros::delay(400);
    setLift(40);

        pros::delay(200);
    claw.move_voltage(-12000);
    pros::delay(200);

    
        // toggles
            chassis.pid_odom_set({{{45, 17}, fwd, DRIVE_SPEED}});
        setLift(0);
        chassis.pid_wait_quick_chain();
    pros::delay(500);
    claw.move_voltage(12000);
    chassis.pid_turn_set(0, 100);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(-7.5, 70);
    chassis.pid_wait_quick_chain();
    pros::delay(400);

//acc toggles

    chassis.pid_odom_set({{{49.5, 56}, fwd, DRIVE_SPEED}});
    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(90, TURN_SPEED);
    setLift(10);
    chassis.pid_wait_quick_chain();
    chassis.pid_odom_set(2, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(-5);
    pros::delay(300);

    chassis.pid_odom_set(-10, DRIVE_SPEED);
    chassis.pid_wait_quick_chain();
    setLift(80);  
chassis.pid_turn_set(-3, TURN_SPEED);
chassis.pid_wait_quick_chain();
chassis.pid_odom_set(-16, 100);
    chassis.pid_wait();
    pros::delay(200);
    setLift(50);

        pros::delay(400);
    claw.move_voltage(-12000);
    pros::delay(200);
intake.move_voltage(12000);
setLift(0);
    chassis.pid_odom_set({{{20, 83}, fwd, DRIVE_SPEED}});


    chassis.pid_wait_quick_chain();
    chassis.pid_turn_set(42, TURN_SPEED);
        chassis.pid_wait_quick_chain();

    chassis.pid_odom_set(-25, DRIVE_SPEED);
        //  chassis.pid_odom_set({{{-7, 50}, rev, DRIVE_SPEED}});

chassis.pid_wait_quick_chain();
         setLift(15);
pros::delay(200);
setTarget(27);

}



// ///
// // Drive Example
// ///
// void drive_example() {
//   // The first parameter is target inches
//   // The second parameter is max speed the robot will drive at
//   // The third parameter is a boolean (true or false) for enabling/disabling a slew at the start of drive motions
//   // for slew, only enable it when the drive distance is greater than the slew distance + a few inches

//   chassis.pid_drive_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   // chassis.pid_drive_set(-12_in, DRIVE_SPEED);
//   // chassis.pid_wait();

//   // chassis.pid_drive_set(-12_in, DRIVE_SPEED);
//   // chassis.pid_wait();
// }

// ///
// // Turn Example
// ///
// void turn_example() {
//   // The first parameter is the target in degrees
//   // The second parameter is max speed the robot will drive at

//   chassis.pid_turn_set(90_deg, TURN_SPEED);
//   chassis.pid_wait();

// }

// ///
// // Combining Turn + Drive
// ///
// void drive_and_turn() {
//   chassis.pid_drive_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   chassis.pid_turn_set(45_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_turn_set(-45_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_turn_set(0_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_drive_set(-24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();
// }

// ///
// // Wait Until and Changing Max Speed
// ///
// void wait_until_change_speed() {
//   // pid_wait_until will wait until the robot gets to a desired position

//   // When the robot gets to 6 inches slowly, the robot will travel the remaining distance at full speed
//   chassis.pid_drive_set(24_in, 30, true);
//   chassis.pid_wait_until(6_in);
//   chassis.pid_speed_max_set(DRIVE_SPEED);  // After driving 6 inches at 30 speed, the robot will go the remaining distance at DRIVE_SPEED
//   chassis.pid_wait();

//   chassis.pid_turn_set(45_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_turn_set(-45_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_turn_set(0_deg, TURN_SPEED);
//   chassis.pid_wait();

//   // When the robot gets to -6 inches slowly, the robot will travel the remaining distance at full speed
//   chassis.pid_drive_set(-24_in, 30, true);
//   chassis.pid_wait_until(-6_in);
//   chassis.pid_speed_max_set(DRIVE_SPEED);  // After driving 6 inches at 30 speed, the robot will go the remaining distance at DRIVE_SPEED
//   chassis.pid_wait();
// }

// ///
// // Swing Example
// ///
// void swing_example() {
//   // The first parameter is ez::LEFT_SWING or ez::RIGHT_SWING
//   // The second parameter is the target in degrees
//   // The third parameter is the speed of the moving side of the drive
//   // The fourth parameter is the speed of the still side of the drive, this allows for wider arcs

//   chassis.pid_swing_set(ez::LEFT_SWING, 45_deg, SWING_SPEED, 45);
//   chassis.pid_wait();

//   chassis.pid_swing_set(ez::RIGHT_SWING, 0_deg, SWING_SPEED, 45);
//   chassis.pid_wait();

//   chassis.pid_swing_set(ez::RIGHT_SWING, 45_deg, SWING_SPEED, 45);
//   chassis.pid_wait();

//   chassis.pid_swing_set(ez::LEFT_SWING, 0_deg, SWING_SPEED, 45);
//   chassis.pid_wait();
// }

// ///
// // Motion Chaining
// ///
// void motion_chaining() {
//   // Motion chaining is where motions all try to blend together instead of individual movements.
//   // This works by exiting while the robot is still moving a little bit.
//   // To use this, replace pid_wait with pid_wait_quick_chain.
//   chassis.pid_drive_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   chassis.pid_turn_set(45_deg, TURN_SPEED);
//   chassis.pid_wait_quick_chain();

//   chassis.pid_turn_set(-45_deg, TURN_SPEED);
//   chassis.pid_wait_quick_chain();

//   chassis.pid_turn_set(0_deg, TURN_SPEED);
//   chassis.pid_wait();

//   // Your final motion should still be a normal pid_wait
//   chassis.pid_drive_set(-24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();
// }

// ///
// // Auto that tests everything
// ///
// void combining_movements() {
//   chassis.pid_drive_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   chassis.pid_turn_set(45_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_swing_set(ez::RIGHT_SWING, -45_deg, SWING_SPEED, 45);
//   chassis.pid_wait();

//   chassis.pid_turn_set(0_deg, TURN_SPEED);
//   chassis.pid_wait();

//   chassis.pid_drive_set(-24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();
// }

// ///
// // Interference example
// ///
// void tug(int attempts) {
//   for (int i = 0; i < attempts - 1; i++) {
//     // Attempt to drive backward
//     printf("i - %i", i);
//     chassis.pid_drive_set(-12_in, 127);
//     chassis.pid_wait();

//     // If failsafed...
//     if (chassis.interfered) {
//       chassis.drive_sensor_reset();
//       chassis.pid_drive_set(-2_in, 20);
//       pros::delay(1000);
//     }
//     // If the robot successfully drove back, return
//     else {
//       return;
//     }
//   }
// }

// // If there is no interference, the robot will drive forward and turn 90 degrees.
// // If interfered, the robot will drive forward and then attempt to drive backward.
// void interfered_example() {
//   chassis.pid_drive_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   if (chassis.interfered) {
//     tug(3);
//     return;
//   }

//   chassis.pid_turn_set(90_deg, TURN_SPEED);
//   chassis.pid_wait();
// }

// ///
// // Odom Drive PID
// ///
// void odom_drive_example() {
//   // This works the same as pid_drive_set, but it uses odom instead!
//   // You can replace pid_drive_set with pid_odom_set and your robot will
//   // have better error correction.

//   chassis.pid_odom_set(24_in, DRIVE_SPEED, true);
//   chassis.pid_wait();

//   chassis.pid_odom_set(-12_in, DRIVE_SPEED);
//   chassis.pid_wait();

//   chassis.pid_odom_set(-12_in, DRIVE_SPEED);
//   chassis.pid_wait();
// }

// ///
// // Odom Pure Pursuit
// ///
// void odom_pure_pursuit_example() {
//   // Drive to 0, 30 and pass through 6, 10 and 0, 20 on the way, with slew
//   chassis.pid_odom_set({{{6_in, 10_in}, fwd, DRIVE_SPEED},
//                         {{0_in, 20_in}, fwd, DRIVE_SPEED},
//                         {{0_in, 30_in}, fwd, DRIVE_SPEED}},
//                        true);
//   chassis.pid_wait();

//   // Drive to 0, 0 backwards
//   chassis.pid_odom_set({{0_in, 0_in}, rev, DRIVE_SPEED},
//                        true);
//   chassis.pid_wait();
// }

// ///
// // Odom Pure Pursuit Wait Until
// ///
// void odom_pure_pursuit_wait_until_example() {
//   chassis.pid_odom_set({{{0_in, 24_in}, fwd, DRIVE_SPEED},
//                         {{12_in, 24_in}, fwd, DRIVE_SPEED},
//                         {{24_in, 24_in}, fwd, DRIVE_SPEED}},
//                        true);
//   chassis.pid_wait_until_index(1);  // Waits until the robot passes 12, 24
//   // Intake.move(127);  // Set your intake to start moving once it passes through the second point in the index
//   chassis.pid_wait();
//   // Intake.move(0);  // Turn the intake off
// }

// ///
// // Odom Boomerang
// ///
// void odom_boomerang_example() {
//   chassis.pid_odom_set({{0_in, 24_in, 45_deg}, fwd, DRIVE_SPEED},
//                        true);
//   chassis.pid_wait();

//   chassis.pid_odom_set({{0_in, 0_in, 0_deg}, rev, DRIVE_SPEED},
//                        true);
//   chassis.pid_wait();
// }

// ///
// // Odom Boomerang Injected Pure Pursuit
// ///
// void odom_boomerang_injected_pure_pursuit_example() {
//   chassis.pid_odom_set({{{0_in, 24_in, 45_deg}, fwd, DRIVE_SPEED},
//                         {{12_in, 24_in}, fwd, DRIVE_SPEED},
//                         {{24_in, 24_in}, fwd, DRIVE_SPEED}},
//                        true);
//   chassis.pid_wait();

//   chassis.pid_odom_set({{0_in, 0_in, 0_deg}, rev, DRIVE_SPEED},
//                        true);
//   chassis.pid_wait();
// }

///
// Calculate the offsets of your tracking wheels
///
void measure_offsets() {
  // Number of times to test
  int iterations = 10;

  // Our final offsets
  double l_offset = 0.0, r_offset = 0.0, b_offset = 0.0, f_offset = 0.0;

  // Reset all trackers if they exist
  if (chassis.odom_tracker_left != nullptr) chassis.odom_tracker_left->reset();
  if (chassis.odom_tracker_right != nullptr) chassis.odom_tracker_right->reset();
  if (chassis.odom_tracker_back != nullptr) chassis.odom_tracker_back->reset();
  if (chassis.odom_tracker_front != nullptr) chassis.odom_tracker_front->reset();
  
  for (int i = 0; i < iterations; i++) {
    // Reset pid targets and get ready for running an auton
    chassis.pid_targets_reset();
    chassis.drive_imu_reset();
    chassis.drive_sensor_reset();
    chassis.drive_brake_set(MOTOR_BRAKE_HOLD);
    chassis.odom_xyt_set(0_in, 0_in, 0_deg);
    double imu_start = chassis.odom_theta_get();
    double target = i % 2 == 0 ? 90 : 270;  // Switch the turn target every run from 270 to 90

    // Turn to target at half power
    chassis.pid_turn_set(target, 63, ez::raw);
    chassis.pid_wait();
    pros::delay(250);

    // Calculate delta in angle
    double t_delta = util::to_rad(fabs(util::wrap_angle(chassis.odom_theta_get() - imu_start)));

    // Calculate delta in sensor values that exist
    double l_delta = chassis.odom_tracker_left != nullptr ? chassis.odom_tracker_left->get() : 0.0;
    double r_delta = chassis.odom_tracker_right != nullptr ? chassis.odom_tracker_right->get() : 0.0;
    double b_delta = chassis.odom_tracker_back != nullptr ? chassis.odom_tracker_back->get() : 0.0;
    double f_delta = chassis.odom_tracker_front != nullptr ? chassis.odom_tracker_front->get() : 0.0;

    // Calculate the radius that the robot traveled
    l_offset += l_delta / t_delta;
    r_offset += r_delta / t_delta;
    b_offset += b_delta / t_delta;
    f_offset += f_delta / t_delta;
  }

  // Average all offsets
  l_offset /= iterations;
  r_offset /= iterations;
  b_offset /= iterations;
  f_offset /= iterations;

  // Set new offsets to trackers that exist
  if (chassis.odom_tracker_left != nullptr) chassis.odom_tracker_left->distance_to_center_set(l_offset);
  if (chassis.odom_tracker_right != nullptr) chassis.odom_tracker_right->distance_to_center_set(r_offset);
  if (chassis.odom_tracker_back != nullptr) chassis.odom_tracker_back->distance_to_center_set(b_offset);
  if (chassis.odom_tracker_front != nullptr) chassis.odom_tracker_front->distance_to_center_set(f_offset);
}

// . . .
// Make your own autonomous functions here!
// . . .
