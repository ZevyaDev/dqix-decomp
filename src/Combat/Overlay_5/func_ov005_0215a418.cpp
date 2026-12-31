
#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Graphics/Vector.h>
#include "Resource/GameResources.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_020c51a4 func_020c6c70
#endif

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

extern "C" void func_020c51a4(int arg0);

extern "C" char* GetEquipMenu_ov017_021a193c(int*);
struct PartyMember_02052e14;
extern "C" short* GetEquippedItems_02052e14(PartyMember_02052e14*);

extern const unsigned char gEquipMenuSlots_ov005_0215cc1c[];

#define G3_MTX_PUSH  (*(volatile int*)0x04000444)
#define G3_MTX_POP   (*(volatile int*)0x04000448)
#define G3_MTX_SCALE (*(volatile int*)0x0400046c)
#define G3_MTX_TRANS (*(volatile int*)0x04000470)

struct Struct_ov005_0215a418_2 { char unknown_0_[0x88]; };

struct Struct_ov005_0215a418_3 {
    char unknown_0_[0x1000];
    Struct_ov005_0215a418_2 menuSprites_1000_[1];
};

struct Struct_ov005_0215a418 {
    char unknown_0_[LOW_REGION(0x19e8, 0x1a70)];
    Struct_ov005_0215a418_2 menuSprites_1a70_[(LOW_REGION(0x3d30, 0x3db8) - LOW_REGION(0x19e8, 0x1a70)) / 0x88];
    char unknown_3d80_[LOW_REGION(0x3d30, 0x3db8) - LOW_REGION(0x19e8, 0x1a70) - ((LOW_REGION(0x3d30, 0x3db8) - LOW_REGION(0x19e8, 0x1a70)) / 0x88) * 0x88];
    unsigned char mode_3db8_;
    char unknown_3db9_[3];
    unsigned char categoryIndex_3dbc_;
};

// USA: DrawEquipMenuEquippedItemRows_ov005_0215a418
extern "C" ARM void DrawEquipMenuEquippedItemRows_ov005_0215a418(Struct_ov005_0215a418* equipMenuUI) {
    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    char* equipMenu = GetEquipMenu_ov017_021a193c((int*)gameResources->unknown_ptr_array_36fc[3]);
    short* equippedItems = GetEquippedItems_02052e14((PartyMember_02052e14*)(GetPartyMemberBaseByIndex_0200ff1c(gameState,*(int*)(equipMenu + LOW_REGION(0x4f8, 0x4fc)))));
    if (equipMenuUI->mode_3db8_ != 0) return;

    for (int i = 0; i < 8; i++) {
        int isSelected = 0;
        if (i == equipMenuUI->categoryIndex_3dbc_) isSelected = 1;
        int firstSpriteIndex = isSelected * 11;
        int y = (i * 0x18) << 12;
        G3_MTX_PUSH = 0;
        G3_MTX_TRANS = 0x7f000;
        int endSpriteOffset = (firstSpriteIndex + 4) * 0x88;
        Struct_ov005_0215a418_2* menuSprites = ((Struct_ov005_0215a418_3*)((char*)equipMenuUI + LOW_REGION(0x9e8, 0xa70)))->menuSprites_1000_;
        G3_MTX_TRANS = y;
        G3_MTX_TRANS = -0x200000;
        ((SPRSprite*)((Struct_ov005_0215a418_2*)((char*)menuSprites + endSpriteOffset)))->DrawTextureScaleTranslate(0, 1);
        G3_MTX_POP = 1;
        G3_MTX_PUSH = 0;
        G3_MTX_TRANS = 0x100000;
        G3_MTX_TRANS = y;
        G3_MTX_TRANS = -0x200000;
        Matrix4x3 halfTurn = RotationMatrixY(0x3244);
        func_020c51a4((int)&halfTurn);
        ((SPRSprite*)((Struct_ov005_0215a418_2*)((char*)menuSprites + endSpriteOffset)))->DrawTextureScaleTranslate(0, 1);
        G3_MTX_POP = 1;
        G3_MTX_PUSH = 0;
        G3_MTX_TRANS = 0x70000;
        G3_MTX_TRANS = y;
        G3_MTX_TRANS = -0x200000;
        G3_MTX_SCALE = 0x14000;
        G3_MTX_SCALE = 0x1000;
        G3_MTX_SCALE = 0x1000;
        ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[firstSpriteIndex + 5]))->DrawTextureScaleTranslate(0, 1);
        G3_MTX_POP = 1;
        Struct_ov005_0215a418_2* slotSprite = &equipMenuUI->menuSprites_1a70_[firstSpriteIndex + 7 + i];
        if (equippedItems[gEquipMenuSlots_ov005_0215cc1c[i]] > 0) {
            slotSprite = &equipMenuUI->menuSprites_1a70_[firstSpriteIndex + 6];
        }
        G3_MTX_PUSH = 0;
        G3_MTX_TRANS = 0x85000;
        G3_MTX_TRANS = y;
        G3_MTX_TRANS = -0x1ff000;
        ((SPRSprite*)(slotSprite))->DrawTextureScaleTranslate(0, 1);
        G3_MTX_POP = 1;
    }
}
