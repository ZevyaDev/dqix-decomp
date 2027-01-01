#include <globaldefs.h>

struct Struct_ov003_02169674 {
    short originX_0_;
    short originY_2_;
    signed char entryCount_4_;
    char unknown_5_;
    short* pEntryXs_8_;
    short* pEntryYs_c_;
    short* pEntryWidths_10_;
    short* pEntryHeights_14_;
};

// USA: FindTouchAreaEntryAtPoint_ov003_02169674
extern "C" ARM int FindTouchAreaEntryAtPoint_ov003_02169674(int bank, int x, int y, Struct_ov003_02169674* touchArea) {
    int relativeX = x - touchArea->originX_0_;
    int relativeY = y - touchArea->originY_2_;
    short* entryXs = touchArea->pEntryXs_8_;
    short* entryYs = touchArea->pEntryYs_c_;
    short* entryWidths = touchArea->pEntryWidths_10_;
    short* entryHeights = touchArea->pEntryHeights_14_;
    int entryCount = touchArea->entryCount_4_;
    for (int i = 0; i < entryCount; i++) {
        int right = entryXs[i] + entryWidths[i];
        int bottom = entryYs[i] + entryHeights[i];
        if (relativeX < entryXs[i]) continue;
        if (relativeX > right) continue;
        if (relativeY < entryYs[i]) continue;
        if (relativeY <= bottom) return i;
    }
    return -1;
}
