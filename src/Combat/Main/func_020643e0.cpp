#include <globaldefs.h>

struct Struct_02061c04_24 {
    unsigned short hours_0_;
    unsigned char minutes_2_;
    unsigned char seconds_3_;
};

// USA: CopyPlayTime_020643e0
extern "C" ARM void CopyPlayTime_020643e0(struct Struct_02061c04_24* destination, struct Struct_02061c04_24* playTime) {
    destination->hours_0_ = playTime->hours_0_;
    destination->minutes_2_ = playTime->minutes_2_;
    destination->seconds_3_ = playTime->seconds_3_;
}
