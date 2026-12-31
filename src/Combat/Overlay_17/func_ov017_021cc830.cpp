#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void SetVocation_02083ca0(unsigned char* memberData, int vocation);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void SetVocationLevel_020897b4(int memberIndex, int level, int vocation, int isSentToOtherConsoles, int isFullRestore, int levelFileData, int levelFileSize, int spellTableFileData, int spellTableFileSize);
extern "C" void QueueVocationLevelTask_020e3b8c(char* gameResources, int memberIndex, int level, int vocation, int isSentToOtherConsoles, int flags, int experience, unsigned char isFullRestore);

struct Struct_ov017_021cc830 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    unsigned short memberIndex_4_0_ : 3;
    unsigned short level_4_3_ : 8;
    unsigned short vocation_5_3_ : 4;
    unsigned short unknown_5_7_ : 1;
    unsigned short unknown_6_;
    unsigned int experience_8_;
    unsigned char revocationCount_c_;
    unsigned char unknown_d_;
    unsigned char unknown_e_;
};

// USA: func_ov017_021cc830
extern "C" ARM void func_ov017_021cc830(void* arg0, struct Struct_ov017_021cc830* arg1, GameState* arg2, char* arg3) {
    GameObject* var0 = GetPartyMemberBaseByIndex_0200ff1c(arg2, arg1->memberIndex_4_0_);
    if (var0 == NULL) return;
    unsigned char* var1 = (unsigned char*)func_02053c6c((unsigned char*)var0);
    if (var1 == NULL) return;

    int var2 = arg1->vocation_5_3_;
    SetVocation_02083ca0(var1, var2);
    *(unsigned short*)(var1 + var2 * 2 + 0x16c) = arg1->level_4_3_;
    *(var1 + var2 + 0x186) = arg1->revocationCount_c_;

    if (arg1->unknown_5_7_) {
        if (arg1->unknown_d_ != 0) {
            unsigned short var3 = *(unsigned short*)(var1 + 0x564);
            SetVocationLevel_020897b4(arg1->memberIndex_4_0_, arg1->level_4_3_, var2, 0, arg1->unknown_e_, 0, 0, 0, 0);
            if (GetProtagonistObjectIndex_020100a8(arg2) == arg1->memberIndex_4_0_) {
                *(unsigned short*)(var1 + 0x564) = var3;
            }
        } else {
            int var4 = 0;
            var4 |= 3;
            if (arg1->unknown_e_ == 0) var4 |= 4;
            QueueVocationLevelTask_020e3b8c(arg3, arg1->memberIndex_4_0_, arg1->level_4_3_, var2, 0, var4, arg1->experience_8_, arg1->unknown_e_);
            return;
        }
    }
    *(unsigned int*)(var1 + var2 * 4 + 0x138) = arg1->experience_8_;
}
