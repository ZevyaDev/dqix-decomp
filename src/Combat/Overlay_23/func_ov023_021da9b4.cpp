#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#include "Resource/CharacterCreationUI.h"
#include "Graphics/SpriteAffineTransform.h"

struct Sprite_0205a254_2 {
    unsigned char unknown_0_[8];
    unsigned short id_8_;
    unsigned char unknown_a_[11];
    unsigned char flags_15_;
    unsigned char unknown_16_[2];
};
struct TextWindow_0205d0e0 {
    unsigned char unknown_0_[0xac];
    short tileX_ac_, tileY_ae_;
    unsigned char unknown_b0_[12];
    short unknown_bc_, unknown_be_;
    unsigned char unknown_c0_[4];
    unsigned char unknown_c4_;
    unsigned char unknown_c5_[0x1b];
};
struct TextWindowManager_0205d81c;
struct SpriteList_0205a330;
extern "C" void SetSpriteDrawPosition_020e27ec(SpriteList_0205a254*, int, short, short);
extern "C" TextWindow_0205d0e0* FindTextWindow_0205d81c(TextWindowManager_0205d81c*, int);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char*);

extern "C" ARM void DrawCompanionCreationCursorSprites_ov023_021da9b4(CompanionCreationMenu_ov009_021842a0* menu) {
    GameState* gameState = GameState::GetInstance();
    if (menu->pMainSpriteSet_7d8_ != NULL) {
        signed char step = menu->step_c58_;
        if (step >= 1 && step <= 8) {
            short mainY = (short)(((step - 1) << 4) + 0x2b);
            ((OBJSpriteSet::List*)(menu->pMainSpriteList_7e0_))->SetSpriteOBJIndex(0, 0x78);
            ((OBJSpriteSet::List*)(menu->pMainSpriteList_7e0_))->PlaySpriteAnimation(0);
            Sprite_0205a254_2* mainSprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(menu->pMainSpriteList_7e0_))->GetSprite(0));
            if (mainSprite != NULL) mainSprite->flags_15_ |= 8;
            unsigned int mainTickCount = gameState->GetTickCount();
            ((OBJSpriteSet::List*)((SpriteList_0205a330*)menu->pMainSpriteList_7e0_))->UpdateAll(mainTickCount);
            SetSpriteDrawPosition_020e27ec(menu->pMainSpriteList_7e0_, 0, 0x6c, mainY);
            ((OBJSpriteSet*)(menu->pMainSpriteSet_7d8_))->DrawAll();
        }
    }
    if (menu->pSubSpriteSet_7e4_ == NULL) return;
    TextWindow_0205d0e0* confirmationWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)&menu->windowManagers_1f8_[1], 1);
    if (confirmationWindow == NULL) return;
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)confirmationWindow)) return;
    short subX = (short)(confirmationWindow->tileX_ac_ << 3);
    short subY = (short)(confirmationWindow->tileY_ae_ << 3);
    subX = (short)(subX + confirmationWindow->unknown_bc_);
    subY = (short)(subY + confirmationWindow->unknown_be_);
    ((OBJSpriteSet::List*)(menu->pSubSpriteList_7ec_))->SetSpriteOBJIndex(0, 0x3f);
    ((OBJSpriteSet::List*)(menu->pSubSpriteList_7ec_))->PlaySpriteAnimation(0);
    Sprite_0205a254_2* subSprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(menu->pSubSpriteList_7ec_))->GetSprite(0));
    if (subSprite != NULL) subSprite->flags_15_ |= 8;
    unsigned int subTickCount = gameState->GetTickCount();
    ((OBJSpriteSet::List*)((SpriteList_0205a330*)menu->pSubSpriteList_7ec_))->UpdateAll(subTickCount);
    SetSpriteDrawPosition_020e27ec(menu->pSubSpriteList_7ec_, 0, (short)(subX - 8), (short)(subY - 2));
    ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawAll();
}
#else
struct Struct_02000c9c_8;
extern "C" ARM unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);

struct SpriteList_0205a254;
struct Sprite_0205a254_2;
extern "C" ARM void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y);

struct SpriteList_0205a330;


struct TextWindowManager_0205d81c;
struct Struct_ov023_021da9b4 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
    char unknown_b0_[0xbc - 0xb0];
    short cursorMarkX_bc_;
    short cursorMarkY_be_;
};
extern "C" ARM struct Struct_ov023_021da9b4* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" ARM int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

// USA: DrawCompanionCreationCursorSprites_ov023_021da9b4
extern "C" ARM void DrawCompanionCreationCursorSprites_ov023_021da9b4(void* menu) {
    GameState* gameState = GameState::GetInstance();

    if (*(void**)((char*)menu + 0x7d8) != 0) {
        signed char step = *(signed char*)((char*)menu + 0xc58);
        if (step >= 1 && step <= 8) {
            short mainX = 0x6c;
            short mainY = (short)(((step - 1) << 4) + 0x2b);
            GameState* mainScreenGameState = GameState::GetInstance();
            int language = func_0200fb08((struct Struct_02000c9c_8*)mainScreenGameState);
            struct SpriteList_0205a254* mainSpriteList = *(struct SpriteList_0205a254**)((char*)menu + 0x7e0);
            if (language == 4) mainX = 0x64;
            ((OBJSpriteSet::List*)(mainSpriteList))->SetSpriteOBJIndex(0, 0x78);
            ((OBJSpriteSet::List*)(mainSpriteList))->PlaySpriteAnimation(0);
            struct Sprite_0205a254_2* mainSprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(mainSpriteList))->GetSprite(0));
            if (mainSprite != NULL) {
                *(unsigned char*)((char*)mainSprite + 0x15) |= 8;
            }
            unsigned int mainTickCount = mainScreenGameState->GetTickCount();
            ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)mainSpriteList))->UpdateAll(mainTickCount);
            SetSpriteDrawPosition_020e27ec(mainSpriteList, 0, mainX, mainY);
            ((OBJSpriteSet*)(*(void**)((char*)menu + 0x7d8)))->DrawAll();
        }
    }

    if (*(void**)((char*)menu + 0x7e4) == 0) {
        return;
    }
    struct Struct_ov023_021da9b4* confirmationWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)((char*)menu + 0x2b4), 1);
    if (confirmationWindow == 0) {
        return;
    }
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)confirmationWindow)) {
        return;
    }
    short subX = (short)(confirmationWindow->tileX_ac_ << 3);
    short subY = (short)(confirmationWindow->tileY_ae_ << 3);
    subX = (short)(subX + confirmationWindow->cursorMarkX_bc_);
    subY = (short)(subY + confirmationWindow->cursorMarkY_be_);

    struct SpriteList_0205a254* subSpriteList = *(struct SpriteList_0205a254**)((char*)menu + 0x7ec);
    ((OBJSpriteSet::List*)(subSpriteList))->SetSpriteOBJIndex(0, 0x78);
    ((OBJSpriteSet::List*)(subSpriteList))->PlaySpriteAnimation(0);
    struct Sprite_0205a254_2* subSprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(subSpriteList))->GetSprite(0));
    if (subSprite != NULL) {
        *(unsigned char*)((char*)subSprite + 0x15) |= 8;
    }
    unsigned int subTickCount = gameState->GetTickCount();
    ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)subSpriteList))->UpdateAll(subTickCount);
    SetSpriteDrawPosition_020e27ec(subSpriteList, 0, (short)(subX - 8), (short)(subY - 2));
    ((OBJSpriteSet*)(*(void**)((char*)menu + 0x7e4)))->DrawAll();
}
#endif
