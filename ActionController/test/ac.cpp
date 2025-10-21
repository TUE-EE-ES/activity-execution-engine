#include <gtest/gtest.h>

#include <AC/ac.hpp>
#include <array>

using namespace AC;

class ACBaseFixture : public ::testing::Test, public ActionControllerBase {
public:
    ACBaseFixture() = default;
    ActionFunction getActionFunction(Action * /*a*/) override { return nullptr; }
};

TEST_F(ACBaseFixture, getResource) {
    constexpr std::array strings{
            "move Arm1.XYZ to Above_Storage1x1 with speed profile normal",
            "move Arm1.XYZ to At_Storage1x1 with speed profile normal",
            "Belt1.motor.enable",
            "feedback Belt1.motor",
            "move Turner.zMotor to Above_Belt with speed profile normal",
    };

    const std::array<PeripheralAction, 5> expected{{
            {ActionType::Move, "Arm1", "XYZ", "Above_Storage1x1", "with speed profile normal"},
            {ActionType::Move, "Arm1", "XYZ", "At_Storage1x1", "with speed profile normal"},
            {ActionType::Action, "Belt1", "motor", "enable", ""},
            {ActionType::ActionWithFeedback, "Belt1", "motor", "", ""},
            {ActionType::Move, "Turner", "zMotor", "Above_Belt", "with speed profile normal"},
    }};

    for (size_t i = 0; i < strings.size(); ++i) {
        const auto action = ActionControllerBase::parsePeripheralAction(strings.at(i));
        EXPECT_EQ(action.type, expected.at(i).type);
        EXPECT_EQ(action.resource, expected.at(i).resource);
        EXPECT_EQ(action.peripheral, expected.at(i).peripheral);
        EXPECT_EQ(action.action, expected.at(i).action);
        EXPECT_EQ(action.extras, expected.at(i).extras);
    }
}
