#include "speed_controller.h"

int SpeedController::calculateSpeed(int throttle, int brake) {
    if (throttle < 0 || brake < 0) return -1;
    return throttle * 2 - brake;
}
