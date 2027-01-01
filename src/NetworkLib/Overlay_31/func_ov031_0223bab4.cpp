#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);
struct Struct_ov031_02238370;
extern "C" unsigned char GetSpriteOAMEntryCount_ov031_0223baac(Struct_ov031_02238370*);
extern "C" ARM void SetSpriteDisplayMode_ov031_0223bab4(void* sprite, int entryIndex, int displayMode, int rotScaleDataIndex);

// USA: ShowOrHideSpriteOAMEntriesByY_ov031_02238370
extern "C" ARM void ShowOrHideSpriteOAMEntriesByY_ov031_02238370(OAMAllocation_ov031_02222f44_2* sprite, int topY) {
    int entryCount = GetSpriteOAMEntryCount_ov031_0223baac((Struct_ov031_02238370*)sprite);
    int entryIndex = 0;
    if (entryCount <= 0)
        return;
    int shownDisplayMode = entryIndex;
    int hiddenDisplayMode = 0x200;
    do {
        unsigned int entryX, entryY;
        GetSpritePosition_ov031_0223bd28(sprite, entryIndex, &entryX, &entryY);
        int displayMode;
        if ((int)entryY < topY)
            goto setFull;
        if ((int)entryY < 0xc0) {
            displayMode = shownDisplayMode;
            goto haveVal;
        }
    setFull:
        displayMode = hiddenDisplayMode;
    haveVal:
        SetSpriteDisplayMode_ov031_0223bab4(sprite, entryIndex, displayMode, 0);
        entryIndex++;
    } while (entryIndex < entryCount);
}
