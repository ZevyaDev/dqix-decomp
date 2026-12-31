#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

struct LocalWireless_0202c1a4;

struct Struct_ov017_021d36b4 {
    char unknown_0_[4];
    unsigned char eventKind_4_;
    unsigned char diggerObjectIndex_5_;
    unsigned short zoneIdOrObjectIndex_6_;
    Vector3s pitPosition_8_;
};

struct Struct_ov017_021d36b4_2 {
    unsigned short unknown_0_;
    Vector3s unknown_2_;
};

extern "C" void* GetPitfallZoneIdAndPosition_020120a0(char* gameState, unsigned int diggerObjectIndex);
extern "C" int IsNotLocalWirelessGuest_0202c508(struct LocalWireless_0202c1a4* wireless);
extern "C" void SendPitfallEvent_ov017_021d360c(int eventKind, unsigned char diggerObjectIndex, int zoneIdOrObjectIndex, Vector3s pitPosition);
extern "C" GameObject* FindFieldMonsterById_0200ffe0(GameState* gameState, int fieldMonsterId);
extern "C" void SetPitfallTime_02034044(unsigned char* object, int pitfallTime);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" unsigned char IsOnLadder_02039d7c(char* object);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

// USA: func_ov017_021d36b4
extern "C" ARM void func_ov017_021d36b4(int arg0, struct Struct_ov017_021d36b4* arg1, GameState* arg2, int arg3,
                                        struct LocalWireless_0202c1a4* arg4) {
    struct Struct_ov017_021d36b4_2* var0 = (struct Struct_ov017_021d36b4_2*)GetPitfallZoneIdAndPosition_020120a0((char*)arg2, arg1->diggerObjectIndex_5_);
    if (var0 == 0) return;

    if (arg1->eventKind_4_ == 0) {
        if (IsNotLocalWirelessGuest_0202c508(arg4)) {
            var0->unknown_0_ = arg1->zoneIdOrObjectIndex_6_;
            Vector3fix16Copy(&var0->unknown_2_, &arg1->pitPosition_8_);
            SendPitfallEvent_ov017_021d360c(arg1->eventKind_4_, arg1->diggerObjectIndex_5_, arg1->zoneIdOrObjectIndex_6_, arg1->pitPosition_8_);
        } else if (arg0 == 0) {
            var0->unknown_0_ = arg1->zoneIdOrObjectIndex_6_;
            Vector3fix16Copy(&var0->unknown_2_, &arg1->pitPosition_8_);
        }
    } else if (arg1->eventKind_4_ == 1) {
        int var1 = arg1->zoneIdOrObjectIndex_6_ <= 3;
        if (!var1) {
            GameObject* var2 = FindFieldMonsterById_0200ffe0(arg2, arg1->zoneIdOrObjectIndex_6_ - 4);
            if (var2 == 0) return;
            arg1->zoneIdOrObjectIndex_6_ = var2->obj3D_.unknown_4_;
        }
        GameObject* var3 = arg2->GetMaybeWanderingMonsterByIndex(arg1->zoneIdOrObjectIndex_6_);
        GameObject* var4 = arg2->GetPartyMemberByIndex(arg1->zoneIdOrObjectIndex_6_);
        if (var3 == 0) return;

        if (IsNotLocalWirelessGuest_0202c508(arg4)) {
            if (var0->unknown_0_ == 0) return;
            int var5 = 0;
            if (var3->obj3D_.unknown_4_ >= 0 && var3->obj3D_.unknown_4_ <= 3) var5 = 1;
            if (!var5) {
                SetPitfallTime_02034044((unsigned char*)var3, 5000);
                if (var4 != 0) EnablePlayerControl_020397c0(var4);
            }
            var0->unknown_0_ = 0;
            SendPitfallEvent_ov017_021d360c(arg1->eventKind_4_, arg1->diggerObjectIndex_5_, arg1->zoneIdOrObjectIndex_6_, arg1->pitPosition_8_);
        } else if (arg0 == 0) {
            short var6;
            int var7 = 0;
            var6 = var3->obj3D_.unknown_4_;
            if (var6 >= 0 && var6 <= 3) var7 = 1;
            if (var7) {
                if (var6 == GetOwnProtagonistObjectIndex_0202c1a4(arg4) && var4 != 0 && IsOnLadder_02039d7c((char*)var4) == 0) {
                    SetPitfallTime_02034044((unsigned char*)var3, 5000);
                    if (var4 != 0) EnablePlayerControl_020397c0(var4);
                }
            } else {
                SetPitfallTime_02034044((unsigned char*)var3, 5000);
                if (var4 != 0) EnablePlayerControl_020397c0(var4);
            }
            var0->unknown_0_ = 0;
        }
    }
}
