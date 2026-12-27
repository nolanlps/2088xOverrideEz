#include "main.h"


double sideSensorReading = 1;
double c = 1;
double  a = 1;
double  opposite = 1;
double distanceBetweenBackSensors = 172;
double  trackingCentreToWallSide = 1;
double  centreToWallSideAccount4Angle = 1;
double  distanceFromCentreBack = 1;
double  distanceFromCentreBackAccount4Angle = 1;
double  width = 279.4; // 13.5? // 11.5? // 12?
double  length = 292.1; //  15?
double  theta = 1;

void leftdsr() {
width = -38.1;
length = -100;
    //'*180.0/M_PI' converts radians to degrees
c = sensor1.get(); //right side robot pov
a = sensor2.get(); //left side robot pov
sideSensorReading = sensor3.get(); //left

     opposite = c - a;

theta = atan(opposite / distanceBetweenBackSensors) * 180.0 / M_PI; //angle calc

trackingCentreToWallSide = sideSensorReading + (width / 2); // adjacent from tracking center to wall, sideSensorReading is from sensor to wall, width / 2 adds tracking center distance
centreToWallSideAccount4Angle = cos(theta * M_PI / 180.0) * trackingCentreToWallSide; // cos theta*hypotenuse = adjacent 

//  back of robot
distanceFromCentreBack = ((c + a) / 2) + (length / 2); // y distance from tracking center, average out both sensor readings and length / 2 is tracking center
distanceFromCentreBackAccount4Angle = cos(theta * M_PI / 180.0) * distanceFromCentreBack; // take our theta and do the same thing as we did on side

centreToWallSideAccount4Angle = centreToWallSideAccount4Angle / 25.4;
distanceFromCentreBackAccount4Angle = distanceFromCentreBackAccount4Angle / 25.4;

chassis.odom_xyt_set(centreToWallSideAccount4Angle, distanceFromCentreBackAccount4Angle, theta);
};