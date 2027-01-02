#include <globaldefs.h>
#include "GameState/Overlay17DayCycle.h"

#pragma define_section initcode ".init" RX

// USA: func_ov017_021d6ed0
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d6ed0(void) {
    gTimeOfDayStartTimes_ov017_021d837c.dayLength_14_ = data_ov017_021d75b8.eveningDuration_10_ +
        (data_ov017_021d75b8.dayDuration_14_ +
        (data_ov017_021d75b8.nightDuration_8_ + data_ov017_021d75b8.morningDuration_c_));
    float startTime = gTimeOfDayStartTimes_ov017_021d837c.nightStartTime_10_ + data_ov017_021d75b8.nightDuration_8_;
    float morningDuration = data_ov017_021d75b8.morningDuration_c_;
    gTimeOfDayStartTimes_ov017_021d837c.morningStartTime_c_ = startTime;
    startTime += morningDuration;
    float dayDuration = data_ov017_021d75b8.dayDuration_14_;
    gTimeOfDayStartTimes_ov017_021d837c.dayStartTime_4_ = startTime;
    startTime += dayDuration;
    gTimeOfDayStartTimes_ov017_021d837c.eveningStartTime_8_ = startTime;
}
