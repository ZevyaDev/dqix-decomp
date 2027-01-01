#include <globaldefs.h>
#include "NitroSDK/Cache.h"
#include "Graphics/BGLayer.h"

struct Struct_ov023_021e7b34_2 {
    char unknown_0_[0x5dc];
    int isLoaded_5dc_;
};

struct BGLayer_0204af14;

struct Struct_0204ae44;


struct Struct_ov023_021e7b34 {
    char unknown_0_[8];
    int bufferSize_8_;
    void* pIndexBuffer_c_;
};

// USA: SetPlayerInfoPanelBackgroundPalette_ov023_021e7b34
extern "C" ARM int SetPlayerInfoPanelBackgroundPalette_ov023_021e7b34(Struct_ov023_021e7b34_2* panel, int memberIndex) {
    if (panel->isLoaded_5dc_ == 0) return 1;
    int isMemberIndexValid = (memberIndex >= 0 && memberIndex <= 3) ? 1 : 0;
    if (!isMemberIndexValid) return 1;
    BGLayer_0204af14* bgLayer = (BGLayer_0204af14*)((char*)panel + 0x154);
    void* sprite = ((void*)((BGLayer*)(bgLayer))->GetSprite(0));
    if (sprite == NULL) return 1;
    ((BGLayer::Sprite*)((Struct_0204ae44*)sprite))->SwitchPalette((unsigned short)(memberIndex + 0xc));
    Struct_ov023_021e7b34* backgroundSprite = (Struct_ov023_021e7b34*)sprite;
    void* screenData = backgroundSprite->pIndexBuffer_c_;
    int screenDataSize = backgroundSprite->bufferSize_8_;
    CleanInvalidateCacheRange((const void*)(screenData), screenDataSize);
    LoadToSubBG1ScreenData((const void*)((int)screenData), 0, screenDataSize);
    return 0;
}
