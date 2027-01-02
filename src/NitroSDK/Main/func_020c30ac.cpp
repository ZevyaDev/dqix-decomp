#include <globaldefs.h>

// USA: ComputeFixedPointOctantSine_020c30ac
extern "C" ARM unsigned long long ComputeFixedPointOctantSine_020c30ac(unsigned long long octantFraction) {
    if (octantFraction == 0x100000000ULL) {
        return 0xB504F334ULL;
    }
    unsigned long long squaredFraction = (octantFraction * octantFraction) >> 32;
    unsigned long long series;
    series = 0x100000000ULL - ((squaredFraction * 0x02317888ULL) >> 32);
    series = 0x100000000ULL - ((series * ((squaredFraction * 0x03C2857CULL) >> 32)) >> 32);
    series = 0x100000000ULL - ((series * ((squaredFraction * 0x07E54B84ULL) >> 32)) >> 32);
    series = 0xC90FDAA2ULL - ((series * ((squaredFraction * 0x14ABBCE6ULL) >> 32)) >> 32);
    return (series * octantFraction) >> 32;
}
