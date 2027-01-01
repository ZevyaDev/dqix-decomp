#include <globaldefs.h>

extern "C" void* GetSpriteOAMEntry_ov031_0223baa0(void* sprite, int entryIndex);
extern "C" void SetSpriteDisplayMode_ov031_0223bab4(void* sprite, int entryIndex, int displayMode, int rotScaleDataIndex);
extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void* sprite, int entryIndex, int objMode, int paletteIndex);
struct OAMAllocation_ov031_02222ce4;
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);
extern "C" void func_020b20b0(void* arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7);

struct Struct_ov031_022266b0 { unsigned char unknown_0_[0x2c]; unsigned short firstCharacter_2c_; unsigned char widthInTiles_2e_; unsigned char heightInTiles_2f_; };

// USA: PlaceSpriteTextLayer_ov031_0223ca54
extern "C" ARM void PlaceSpriteTextLayer_ov031_0223ca54(Struct_ov031_022266b0* textLayer, int x, int y, void* sprite, int priority) {
    void* oamEntry = GetSpriteOAMEntry_ov031_0223baa0(sprite, 0);
    SetSpriteDisplayMode_ov031_0223bab4(sprite, -1, 0, 0);
    SetSpriteModeAndPalette_ov031_0223bb58(sprite, -1, 0, 0xf);
    SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)sprite, -1, priority);
    func_020b20b0(oamEntry, textLayer->widthInTiles_2e_, textLayer->heightInTiles_2f_, x, y, 0, textLayer->firstCharacter_2c_, 2);
}
