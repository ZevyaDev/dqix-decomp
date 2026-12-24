#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

struct StringTable_0201099c_14;
struct Struct_ov003_02174114_4;
struct KeyRepeat_02081ee4;
struct RepeatedKey_02081ee4_2;
struct BGLayer_02020cb8;

struct Struct_ov003_02174114 {
#if defined(jpn)
    char unknown_0_[0x28];
    int unknown_5c_;
    char unknown_2c_[0x868 - 0x2c];
#else
    char unknown1_0_[0x5c];
    int unknown_5c_;
    char unknown_60_[0x998 - 0x60];
#endif
    int unknown_998_;
    int unknown_99c_;
};

struct Struct_ov003_02174114_2 {
    char unknown_0_[0x56b];
    unsigned char unknown_56b_0_ : 4;
    unsigned char unknown_56b_4_ : 4;
};

struct Struct_ov003_02174114_3 {
    int unknown_0_;
    int pAllocators_4_;
    int pSelectedItem_8_;
    char unknown_c_[0x24 - 0xc];
    char unknown_24_[0x34 - 0x24];
    unsigned char unknown_34_;
    unsigned char unknown_35_;
    char unknown_36_[2];
    int savedDisplayPlanes_38_;
#if defined(jpn)
    char unknown_3c_[0x7d8 - 0x3c - 0x84];
#else
    char unknown1_3c_[0x7d8 - 0x3c];
#endif
    char unknown_7d8_[0x830 - 0x7d8];
    int pMetatiles_830_;
    char unknown_834_[0x88c - 0x834];
    char unknown_88c_[0x898 - 0x88c];
    char unknown_898_[0x89c - 0x898];
    int pMenuLayout_89c_;
    char unknown_8a0_[0x8e0 - 0x8a0];
    char unknown_8e0_[0xfe0 - 0x8e0];
    int ticks_fe0_;
    int cursorMoveFlags_fe4_;
    int unknown_fe8_;
    int loadTaskId_fec_;
    int savedTextSoundType_ff0_;
    int pCharacterData_ff4_;
    int pCursorTextId_ff8_;
    short cursorMarkWindowId_ffc_;
    short windowId_ffe_;
    short cursorTextIds_1000_[10];
    short page_1014_;
    short pageCount_1016_;
    int unknown_1018_;
    int partyMemberIndices_101c_[5];
    int partyMemberCount_1030_;
    short unknown_1034_[4];
    unsigned char quantity_103c_;
    unsigned char unknown_103d_;
    unsigned char state_103e_;
    unsigned char step_103f_;
    unsigned char messageStep_1040_;
    unsigned char fontLoadStep_1041_;
    unsigned char unknown_1042_;
    signed char partyMemberIndex_1043_;
    signed char previousPartyMemberIndex_1044_;
    char unknown_1045_;
    short flags_1046_;
    short equippedItemId_1048_;
    char unknown_104a_;
    unsigned char isQuantityRaised_104b_;
    unsigned char isQuantityLowered_104c_;
    char unknown_104d_;
    unsigned char unknown_104e_;
    unsigned char isPurchasePending_104f_;
};

extern "C" Struct_ov003_02174114 *GetMessageWindow_020421a0(void);
#if defined(jpn)
extern "C" void StartMessage_0204500c(Struct_ov003_02174114 *, int, int);
#else
extern "C" void StartMessage_0204500c(Struct_ov003_02174114 *, int, int, int);
#endif
extern "C" void SaveMainBGControl_02074af4(void *);
extern "C" void InitItemInfoPanel_ov023_021dc134(void *, int, int);
extern "C" void func_ov003_02174408(Struct_ov003_02174114_4 *);
extern "C" void InitKeyRepeat_02081ee4(KeyRepeat_02081ee4 *, RepeatedKey_02081ee4_2 *);
extern "C" void InitTextWindow_0204c684(void *);
extern "C" unsigned char GetOwnPartyOrder_02011494(char *, void *);
extern "C" GameObject *GetPartyMemberBaseByIndex_0200ff1c(GameState *, int);

#if defined(jpn)
#define FIGHTER_OFF_02174114 0x144
#else
#define FIGHTER_OFF_02174114 0x150
#endif

// USA: func_ov003_02174114
extern "C" ARM void func_ov003_02174114(Struct_ov003_02174114_3 *arg0) {
    Struct_ov003_02174114 *var0 = GetMessageWindow_020421a0();
    int var1             = var0->unknown_5c_;
    arg0->savedTextSoundType_ff0_       = var0->unknown_99c_;
#if defined(jpn)
    StartMessage_0204500c(var0, var1, 0);
#else
    StartMessage_0204500c(var0, var1, 0, 0xe3);
#endif
    var0->unknown_998_ = 1;
    var0->unknown_99c_ = arg0->savedTextSoundType_ff0_;

    arg0->pAllocators_4_ = 0;
    arg0->pSelectedItem_8_ = 0;
    ((StringList*)((StringTable_0201099c_14 *) (arg0->unknown_c_)))->Reset();
    arg0->unknown_34_ = 0;
    arg0->unknown_35_ = 0;
    SaveMainBGControl_02074af4(arg0->unknown_24_);
    volatile unsigned int *var2 = (volatile unsigned int *) 0x4000000;
    unsigned int var3             = *var2;
    arg0->savedDisplayPlanes_38_             = (var3 & 0x1f00u) >> 8;
    var3                          = *var2;
    *var2                       = (var3 & ~0x1f00u) | 0x100u;
    InitItemInfoPanel_ov023_021dc134((char *) arg0 + 0x3c, -1, 0);
    ((OBJSpriteSet*)(arg0->unknown_7d8_))->Reset();
    arg0->pMetatiles_830_ = 0;
    func_ov003_02174408((Struct_ov003_02174114_4 *) arg0->unknown_834_);
    InitKeyRepeat_02081ee4((KeyRepeat_02081ee4 *) arg0->unknown_88c_, (RepeatedKey_02081ee4_2 *) arg0->unknown_898_);
    arg0->pMenuLayout_89c_ = 0;
    for (int var4 = 0; var4 < 2; var4++)
        ((BGLayer*)((BGLayer_02020cb8 *) (arg0->unknown_8a0_ + var4 * 32)))->Reset();
    for (int var5 = 0; var5 < 8; var5++)
        InitTextWindow_0204c684(arg0->unknown_8e0_ + var5 * 0xe0);

    arg0->ticks_fe0_     = 0;
    arg0->cursorMoveFlags_fe4_     = 0;
    arg0->unknown_fe8_     = 0;
#if defined(jpn)
    arg0->loadTaskId_fec_     = 0;
#else
    arg0->loadTaskId_fec_     = -1;
#endif
    arg0->pCharacterData_ff4_     = 0;
    arg0->pCursorTextId_ff8_     = 0;
    arg0->cursorMarkWindowId_ffc_     = -1;
    arg0->windowId_ffe_     = -1;
    arg0->cursorTextIds_1000_[0] = -1;
    arg0->cursorTextIds_1000_[1] = -1;
    arg0->cursorTextIds_1000_[2] = -1;
    arg0->cursorTextIds_1000_[3] = -1;
    arg0->cursorTextIds_1000_[4] = -1;
    arg0->cursorTextIds_1000_[5] = -1;
    arg0->cursorTextIds_1000_[6] = -1;
    arg0->cursorTextIds_1000_[7] = -1;
    arg0->cursorTextIds_1000_[8] = -1;
    arg0->cursorTextIds_1000_[9] = -1;
    arg0->page_1014_    = 0;
    arg0->pageCount_1016_    = 0;
    arg0->unknown_1018_    = 0;
    for (int var6 = 0; var6 < 5; var6++)
        arg0->partyMemberIndices_101c_[var6] = -1;
    arg0->partyMemberCount_1030_    = 0;
    arg0->unknown_1034_[0] = -1;
    arg0->unknown_1034_[1] = -1;
    arg0->unknown_1034_[2] = -1;
    arg0->unknown_1034_[3] = -1;
    arg0->quantity_103c_    = 1;
    arg0->unknown_103d_    = 0;
    arg0->state_103e_    = 0;
    arg0->step_103f_    = 0;
    arg0->messageStep_1040_    = 0;
    arg0->fontLoadStep_1041_    = 0;
    arg0->unknown_1042_    = 0;
    arg0->partyMemberIndex_1043_    = -1;
    arg0->previousPartyMemberIndex_1044_    = -1;
    arg0->flags_1046_    = 0;
    arg0->equippedItemId_1048_    = -1;
    arg0->isQuantityLowered_104c_    = 0;
    arg0->isQuantityRaised_104b_    = 0;
    arg0->unknown_104e_    = 0;
    arg0->isPurchasePending_104f_    = 0;

    GameState *var7 = GameState::GetInstance();
    unsigned char var8[8];
    int var9 = GetOwnPartyOrder_02011494((char *) var7, var8);
    for (int var10 = 0; var10 < var9; var10++)
        arg0->partyMemberIndices_101c_[var10] = var8[var10];
    arg0->partyMemberCount_1030_ = var9;

    int var11 = 0;
    while (var11 < arg0->partyMemberCount_1030_) {
        GameObject *var12 = GetPartyMemberBaseByIndex_0200ff1c(var7, arg0->partyMemberIndices_101c_[var11]);
        if (var12) {
            Struct_ov003_02174114_2 *var13 = *(Struct_ov003_02174114_2 **) ((char *) var12 + FIGHTER_OFF_02174114);
            bool var14         = var13 ? (var13->unknown_56b_0_ != 0) : false;
            if (var14) {
                int var15 = var11;
                while (var15 < arg0->partyMemberCount_1030_) {
                    arg0->partyMemberIndices_101c_[var15] = arg0->partyMemberIndices_101c_[var15 + 1];
                    var15++;
                    arg0->partyMemberIndices_101c_[var15] = -1;
                }
                arg0->partyMemberCount_1030_--;
            }
        }
        var11++;
    }
}
