#include <globaldefs.h>

struct Struct_ov023_021e71a0 { unsigned short hours_0_; unsigned char minutes_2_; unsigned char seconds_3_; };

// USA: ClearPlayTime_ov023_021e71a0
extern "C" ARM void ClearPlayTime_ov023_021e71a0(struct Struct_ov023_021e71a0* playTime) {
	playTime->hours_0_ = 0;
	playTime->minutes_2_ = 0;
	playTime->seconds_3_ = 0;
}
