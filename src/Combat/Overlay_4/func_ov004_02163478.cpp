#include <globaldefs.h>

struct Struct_ov004_02163478 {
#if defined(jpn)
    char unknown1_0_[0x19fa];
#else
    char unknown_0_[0x18fa];
#endif
    unsigned char sortOrder_18fa_;
    unsigned char lastSortOrder_18fb_;
};

// USA: AdvanceTreasureMapSortOrder_ov004_02163478
extern "C" ARM void AdvanceTreasureMapSortOrder_ov004_02163478(Struct_ov004_02163478* screen) {
    screen->lastSortOrder_18fb_ = screen->sortOrder_18fa_;
    unsigned char sortOrder = screen->sortOrder_18fa_;
    if (sortOrder == 0) { screen->sortOrder_18fa_ = 1; return; }
    if (sortOrder == 1) { screen->sortOrder_18fa_ = 2; return; }
    if (sortOrder == 2) { screen->sortOrder_18fa_ = 0; return; }
}
