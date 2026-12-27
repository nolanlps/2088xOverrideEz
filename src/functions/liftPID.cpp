#include "main.h"

static constexpr double MAX_MV1 = 12000.0; // move_voltage limit (millivolts)
static constexpr double MIN_MV1 = 5000.0; // move_voltage limit (millivolts)
int target1 = 0;

static int lastLiftPos = 0;

void liftLoop() {
    
    const double kp1 = 3.7;
    const double kd1 = 2.6;

    int pos1 = liftRotation.get_position();
    if (pos1 == PROS_ERR) return;

    double error1 = target1 - pos1;
    double velocity1 = pos1 - lastLiftPos;
    lastLiftPos = pos1;

    double output1 = (kp1 * error1) - (kd1 * velocity1);
    output1 = std::clamp(output1, -MIN_MV1, MAX_MV1);

    lift.move_voltage(static_cast<int32_t>(output1));
}
//40 should have all the bars 90 degrees
void setLift(int degrees) {
    target1 = degrees * 100;
}


