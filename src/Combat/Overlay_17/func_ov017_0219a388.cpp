#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void __clear(void* arg0, unsigned int arg1);
extern "C" int GetPartyTrickSlot_02039730(void* protagonist, int slotIndex);
extern "C" void BuildPartyTrickWindowText_ov017_0219a544(unsigned char* gameResources, char* buffer, int windowId, int trick);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

extern "C" int UpdateTextWindowManager_0205d0e0(void* windowManager, int ticks);
extern "C" void ResetPartyTrickWindowPalettes_ov017_0219a644(void* gameResources, int arg1);

struct Struct_ov017_021d6448 { short tileValues_0_[4]; };
struct Struct_ov017_021d6444 { unsigned char windowIds_0_[4]; };
struct Struct_ov017_021d6484 { int slotIndices_0_[7]; };

extern struct Struct_ov017_021d6448 gPartyTrickWindowTileWidths_ov017_021d6458;
extern struct Struct_ov017_021d6448 gPartyTrickWindowTileXPositions_ov017_021d6450;
extern struct Struct_ov017_021d6448 gPartyTrickWindowTileYPositions_ov017_021d6448;
extern struct Struct_ov017_021d6444 gPartyTrickWindowIds_ov017_021d6444;
extern struct Struct_ov017_021d6484 gPartyTrickWindowSlots_ov017_021d6484;

struct Struct_ov017_0219a388 {
    unsigned char unknown_0_[0xa0];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    unsigned char unknown_b0_;
    unsigned char nextWindowId_b1_;
    unsigned char unknown_b2_[3];
    unsigned char unknown_b5_;
};

// USA: OpenPartyTrickWindows_ov017_0219a388
extern "C" ARM void OpenPartyTrickWindows_ov017_0219a388(unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_0219a388_3248=0xa90};
#else
 enum {Enum_ov017_0219a388_3248=0xcb0};
#endif
    GameState* gameState = GameState::GetInstance();
    GameObject* protagonist = gameState->GetProtagonist();
    struct Struct_ov017_021d6448 tileWidths = gPartyTrickWindowTileWidths_ov017_021d6458;
    struct Struct_ov017_021d6448 tileXPositions = gPartyTrickWindowTileXPositions_ov017_021d6450;
    struct Struct_ov017_021d6448 tileYPositions = gPartyTrickWindowTileYPositions_ov017_021d6448;
    struct Struct_ov017_021d6444 windowIds = gPartyTrickWindowIds_ov017_021d6444;
    struct Struct_ov017_021d6484 slotIndices = gPartyTrickWindowSlots_ov017_021d6484;
    char text[0x80];
    Struct_ov017_0219a388* windowManager = *(Struct_ov017_0219a388**)(gameResources + 0x3000 + Enum_ov017_0219a388_3248);
    int i;

    for (i = 0; i < 4; i++) {
        windowManager->nextWidth_a0_ = tileWidths.tileValues_0_[i];
        windowManager->nextHeight_a2_ = 2;
        windowManager->nextX_a4_ = tileXPositions.tileValues_0_[i];
        windowManager->nextY_a6_ = tileYPositions.tileValues_0_[i];
        windowManager->nextTextX_a8_ = 2;
        windowManager->nextTextY_aa_ = 2;
        windowManager->nextCharacterAdvance_ac_ = 0xa;
        windowManager->nextLineHeight_ae_ = 0xb;
        unsigned char windowId = windowIds.windowIds_0_[i];
        windowManager->nextWindowId_b1_ = windowId;
        windowManager->unknown_b5_ = 1;
        __clear(text, 0x80);
        BuildPartyTrickWindowText_ov017_0219a544(gameResources, text, windowId, (signed char)GetPartyTrickSlot_02039730(protagonist, slotIndices.slotIndices_0_[i]));
#if defined(jpn)
        OpenTextWindow_0205d304(windowManager, text, 0, 0, 0, 1, 0);
#else
        OpenTextWindow_0205d304(windowManager, text, 0, 0, 0, 1, 0, 0);
#endif

        UpdateTextWindowManager_0205d0e0(windowManager, gameState->GetTickCount());
    }
    ResetPartyTrickWindowPalettes_ov017_0219a644(gameResources, 0xff);
}
