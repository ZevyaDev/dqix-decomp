#include <globaldefs.h>

extern "C" void RecordErrorCode_0209953c(unsigned short);

struct Struct_02028c14 {
    unsigned short unknown_0_;
    unsigned short unknown_2_0_ : 4;
    unsigned short brokenPotOrBarrelMask_2_4_ : 12;
};

// USA: MarkActiveZonePotOrBarrelBroken_02028c14
extern "C" ARM void MarkActiveZonePotOrBarrelBroken_02028c14(struct Struct_02028c14* activeZone, int potOrBarrelIndex) {
    if (potOrBarrelIndex >= 0xc) {
        RecordErrorCode_0209953c(4);
        return;
    }
    activeZone->brokenPotOrBarrelMask_2_4_ |= 1 << potOrBarrelIndex;
}
