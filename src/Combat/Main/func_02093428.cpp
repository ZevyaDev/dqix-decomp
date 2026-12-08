#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02011b24;
struct Struct_02093428_5;

extern "C" void GetZone3D_02012fe4();
extern "C" int GetMessageChoice_020457e0(char* window);
extern "C" void StopGesture_020531f0(GameObject* gameObject);
extern "C" void CloseMessageWindow_02043124(char* window);
extern "C" void func_020945ac(struct Struct_02093428_5* arg0);
extern "C" void func_0200fb40(void* arg0);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void func_02011b24(struct Struct_02011b24* arg0);
extern "C" void func_02011af0(void* arg0);
extern "C" void QueueTeleportTask_ov017_021acd30(char* gameResources, unsigned char arg1, unsigned char arg2, unsigned char isCeilingHit);
extern "C" void func_ov017_021cf4b0(int arg0, int arg1);
extern "C" void SendNotice_ov017_021d1810(int, int, signed char);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" char* GetMessageWindow_020421a0(void);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);

struct Struct_02093428_6 {
    char unknown_0_[0x30];
    short unknown_30_;
    char unknown_32_[0x34 - 0x32];
    unsigned char unknown_34_;
    unsigned char unknown_35_;
};

struct Struct_02093428 {
    char unknown_0_[0xf78];
    unsigned char unknown_f78_[4];
    unsigned char unknown_f7c_;
};

struct Struct_02093428_2 {
#if defined(jpn)
    char unknown_0_[0x868];
#else
    char unknown1_0_[0x998];
#endif
    int unknown_998_;
    char unknown_99c_[0x9a0 - 0x99c];
    int unknown_9a0_;
};

struct Struct_02093428_3 {
#if defined(jpn)
    char unknown_0_[0x7ca0];
#else
    char unknown1_0_[0x7f74];
#endif
    unsigned char unknown_7f74_;
    unsigned char unknown_7f75_;
};

struct Struct_02093428_4 {
    char unknown_0_[0xbe];
    unsigned char unknown_be_;
#if defined(jpn)
    char unknown_bf_[0x1a6 - 0xbf];
#else
    char unknown1_bf_[0x1b2 - 0xbf];
#endif
    unsigned short unknown_1b2_;
};

// USA: func_02093428
extern "C" ARM void func_02093428(struct Struct_02093428_6* arg0) {
    GameState* var0 = GameState::GetInstance();
    char* var1 = GetMessageWindow_020421a0();
    GetZone3D_02012fe4();
    unsigned char var2 = GetProtagonistObjectIndex_020100a8(var0);
    unsigned char var3 = arg0->unknown_35_;

    if (var3 == 0) {
        struct Struct_02093428* var4 = (struct Struct_02093428*)GetParty_02010828(var0);
        unsigned char var5 = var4->unknown_f7c_;
        for (unsigned char var6 = 0; var6 < var5; var6++) {
            GameObject* var7 = GetPartyMemberBaseByIndex_0200ff1c(var0, var4->unknown_f78_[var6]);
            if (var7 != 0 && IsPerformingGesture_020535c8((signed char*)var7) != 0) {
                StopGesture_020531f0(var7);
            }
        }
        arg0->unknown_30_ = 10;
        arg0->unknown_35_++;
        return;
    }

    if (var3 == 1) {
        if (((struct Struct_02093428_3*)var0)->unknown_7f74_ == 0) {
            arg0->unknown_35_ = 3;
            return;
        }
        if (((struct Struct_02093428_2*)var1)->unknown_9a0_ != 0) return;
        int var8 = GetMessageChoice_020457e0(var1);
        if (var8 == 0) {
            arg0->unknown_35_++;
            return;
        }
        if (var8 != 1) return;
        arg0->unknown_30_ = 3;
        arg0->unknown_35_ = 4;
        func_ov017_021cf4b0(var2, 3);
        SendNotice_ov017_021d1810(10000, -1, (signed char)GetProtagonistObjectIndex_020100a8(var0));
        return;
    }

    if (var3 == 2) {
        if (((struct Struct_02093428_3*)var0)->unknown_7f74_ == 0) {
            arg0->unknown_30_ = 11;
            arg0->unknown_35_ = 4;
            return;
        }
        func_ov017_021cf4b0(var2, 2);
        unsigned char var9 = 0;
        GameObject* var10 = GetPartyMemberBaseByIndex_0200ff1c(var0, 0);
        if (var10 != 0) {
            if (((struct Struct_02093428_4*)var10)->unknown_be_ == 2 || var10->obj3D_.GetField06() == 0x170c) {
                unsigned short var11 = ((struct Struct_02093428_4*)var10)->unknown_1b2_;
                if (var11 != 0) {
                    if (var11 >= 1 && var11 <= 0x7fff) {
                        var9 = 1;
                    } else if (var11 >= 0x8005 && var11 <= 0x83ed) {
                        var9 = 1;
                    }
                }
            }
        }
        QueueTeleportTask_ov017_021acd30((char*)GetResources_0200fb8c((int*)var0), 1, var9, 0);
        func_02011af0(var0);
        if (((struct Struct_02093428_3*)var0)->unknown_7f75_ != 0) {
            func_02011b24((struct Struct_02011b24*)var0);
        }
        func_020945ac((struct Struct_02093428_5*)GetNoticeQueue_020936f8());
        arg0->unknown_34_ = 4;
        arg0->unknown_35_ = 0;
        return;
    }

    if (var3 == 3) {
        ResetMessageWindow_02043204(var1);
        CloseMessageWindow_02043124(var1);
        func_020945ac((struct Struct_02093428_5*)GetNoticeQueue_020936f8());
        arg0->unknown_34_ = 4;
        arg0->unknown_35_ = 0;
        func_0200fb40(var0);
        return;
    }

    if (var3 == 4) {
        if (((struct Struct_02093428_2*)var1)->unknown_998_ == 0) {
            arg0->unknown_35_ = 3;
        }
    }
}
