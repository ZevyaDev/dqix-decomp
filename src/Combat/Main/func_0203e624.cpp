#include <globaldefs.h>

struct Struct_0203e624 {
    int pColors_0_;
    unsigned short colorCapacity_4_;
    unsigned short colorCount_6_;
    unsigned short searchSpan_8_;
};

// USA: ClearSortedPalette_0203e624
extern "C" ARM void ClearSortedPalette_0203e624(struct Struct_0203e624* palette) {
    palette->pColors_0_ = 0;
    palette->colorCapacity_4_ = 0;
    palette->colorCount_6_ = 0;
    palette->searchSpan_8_ = 0;
}
