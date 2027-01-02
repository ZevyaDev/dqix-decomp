#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_ov017_021b8478(void* battleManager);

struct Struct_ov017_021bd35c { unsigned short scriptedBattleId_0_, eventId_2_, doneFlagOffset_4_, eventZoneId_6_, hostSyncEventId_8_; };
struct Struct_ov017_021bd35c_2 {
    unsigned char unknown_0_[0x16];
    unsigned short unknown_16_;
    unsigned short unknown_18_;
    unsigned short unknown_1a_;
    unsigned char unknown_1c_[0x52 - 0x1c];
    unsigned short unknown_52_;
};
struct Struct_ov017_0218e674;

extern "C" void func_ov017_021bd35c(Struct_ov017_021bd35c_2* arg0, Struct_ov017_021bd35c* arg1);
extern "C" void SetEventTaskState_ov017_021bb9ec(void* eventTask, unsigned short state);
extern "C" int IsEventTaskActive_ov017_021bd3a4(Struct_ov017_0218e674* eventTask);
extern "C" void SendScriptedBattleQueryOrReply_ov017_021cdd70(unsigned short scriptedBattleId, unsigned short eventStatus, unsigned short eventId, unsigned short doneFlagOffset, unsigned short zoneId, unsigned short syncEventId, unsigned char recipientIndex);

struct Struct_ov017_021d6ce8 { unsigned char unknown_0_[3]; };
extern const Struct_ov017_021d6ce8 gHostSyncEventTaskStates_ov017_021d6ce8;

struct Struct_ov017_021cddd4_3 {
    unsigned char unknown_0_[4];
    unsigned short scriptedBattleId_4_;
    unsigned short hostSyncType_6_;
    unsigned short eventId_8_;
    unsigned short doneFlagOffset_a_;
    unsigned short hostSyncEventId_c_;
    unsigned short eventZoneId_e_;
    unsigned char recipientIndex_10_;
};

struct Struct_ov017_021cddd4 {
    unsigned char unknown_0_[0xc];
    int scriptedBattleId_c_;
};

struct Struct_ov017_021cddd4_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x3508];
#else
    unsigned char unknown1_0_[0x3718];
#endif
    void* pBattleManager_3718_;
    unsigned char unknown_371c_[0x3734 - 0x371c];
    Struct_ov017_021bd35c_2* pEventTask_3734_;
};

// USA: func_ov017_021cddd4
extern "C" ARM void func_ov017_021cddd4(int arg0, Struct_ov017_021cddd4_3* arg1, int arg2, Struct_ov017_021cddd4_2* arg3, LocalWireless_0202c1a4* arg4) {
    Struct_ov017_021cddd4* var0 = (Struct_ov017_021cddd4*)func_ov017_021b8478(arg3->pBattleManager_3718_);
    Struct_ov017_021bd35c_2* var1 = arg3->pEventTask_3734_;
    if (arg0 == 0) {
        if (arg1->recipientIndex_10_ == GetOwnProtagonistObjectIndex_0202c1a4(arg4)) {
            Struct_ov017_021bd35c var2;
            var2.scriptedBattleId_0_ = arg1->scriptedBattleId_4_;
            var2.eventId_2_ = arg1->eventId_8_;
            var2.doneFlagOffset_4_ = arg1->doneFlagOffset_a_;
            var2.hostSyncEventId_8_ = arg1->hostSyncEventId_c_;
            var2.eventZoneId_6_ = arg1->eventZoneId_e_;
            func_ov017_021bd35c(var1, &var2);
            Struct_ov017_021d6ce8 var3 = gHostSyncEventTaskStates_ov017_021d6ce8;
            SetEventTaskState_ov017_021bb9ec(var1, var3.unknown_0_[arg1->hostSyncType_6_]);
        }
    } else if (GetOwnProtagonistObjectIndex_0202c1a4(arg4) == 0) {
        int var4 = var0->scriptedBattleId_c_;
        Struct_ov017_021bd35c_2* var5 = arg3->pEventTask_3734_;
        if (var4 == arg1->scriptedBattleId_4_) {
            SendScriptedBattleQueryOrReply_ov017_021cdd70(arg1->scriptedBattleId_4_, 0, 0, 0, 0, 0, arg0);
        } else if (var4 == 0x13) {
            SendScriptedBattleQueryOrReply_ov017_021cdd70(arg1->scriptedBattleId_4_, 1, 0x71e8, 0xffff, 0x199, 0x71e8, arg0);
        } else if (IsEventTaskActive_ov017_021bd3a4((Struct_ov017_0218e674*)var5)) {
            Struct_ov017_021bd35c_2* var6 = arg3->pEventTask_3734_;
            SendScriptedBattleQueryOrReply_ov017_021cdd70(arg1->scriptedBattleId_4_, 1, var6->unknown_16_, var6->unknown_52_, var6->unknown_1a_, var6->unknown_18_, arg0);
        } else {
            SendScriptedBattleQueryOrReply_ov017_021cdd70(arg1->scriptedBattleId_4_, 2, 0, 0, 0, 0, arg0);
        }
    }
}
