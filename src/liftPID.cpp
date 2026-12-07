#include "main.h"

static constexpr double MAX_MV1 = 12000.0; // move_voltage limit (millivolts)
int target1 = 0;

static int lastLiftPos = 0;

void liftLoop() {
    
    const double kp = 20;
    const double kd = 5;

    int pos = liftRotation.get_position();
    if (pos == PROS_ERR) return;

    double error = target1 - pos;
    double velocity = pos - lastLiftPos;
    lastLiftPos = pos;

    double output = (kp * error) - (kd * velocity);
    output = std::clamp(output, -MAX_MV1, MAX_MV1);

    wrist.move_voltage(static_cast<int32_t>(output));
}

void setLift(int degrees) {
    target1 = degrees * 100;
}


