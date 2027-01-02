#include <globaldefs.h>

// USA: ComputeFixedPointOctantCosine_020c3194
extern "C" ARM long long ComputeFixedPointOctantCosine_020c3194(unsigned long long octantFraction) {
    if (octantFraction == 0x100000000ULL) {
        return 0xb504f334;
    }
    unsigned long long squaredFraction = (octantFraction * octantFraction) >> 32;
    unsigned long long series;
    series = 0x100000000ULL - ((squaredFraction * 0x02d1e41dULL) >> 32);
    series = 0x100000000ULL - ((series * ((squaredFraction * 0x054387adULL) >> 32)) >> 32);
    series = 0x100000000ULL - ((series * ((squaredFraction * 0x0d28d331ULL) >> 32)) >> 32);
    return 0x100000000ULL - ((series * ((squaredFraction * 0x4ef4f327ULL) >> 32)) >> 32);
}
