#include <gtest/gtest.h>
#include "speed_controller.h"

TEST(SpeedControllerTest, NormalOperation) {
    SpeedController sc;
    EXPECT_EQ(sc.calculateSpeed(10, 2), 18);
}

TEST(SpeedControllerTest, InvalidInput) {
    SpeedController sc;
    EXPECT_EQ(sc.calculateSpeed(-1, 2), -1);
}
