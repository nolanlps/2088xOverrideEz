#include "main.h"

bool toggleAutoClaw = true;
extern int target1;

void autoClaw() {
    double clawReading = clawDistance.get();

    if (toggleAutoClaw && clawReading < 25.4) {
        claw.move_voltage(12000);
}

}

void score() {
    if (toggleAutoClaw) {
        toggleAutoClaw = !toggleAutoClaw;
        pros::delay(200);
        setLift(target1 - 10);
        pros::delay(300);
        claw.move_voltage(0);
    }
}