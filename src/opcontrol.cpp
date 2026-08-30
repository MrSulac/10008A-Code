#include "main.h"
#include "opcontrol.hpp"
#include "resets.hpp"

void runOpcontrol() {
    pros::Controller controller(pros::E_CONTROLLER_MASTER);
    bool localizationEnabled = false;
    setLocalizationEnabled(localizationEnabled);

    while (true) {
        if (controller.get_digital_new_press(
            pros::E_CONTROLLER_DIGITAL_X
        )) {
            localizationEnabled = !localizationEnabled;
            setLocalizationEnabled(localizationEnabled);
        }

        pros::delay(20);
    }
}
