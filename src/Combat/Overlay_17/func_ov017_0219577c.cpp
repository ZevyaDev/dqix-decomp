#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void ResetTeleportTask_ov017_021acd7c(void* task);
extern "C" void OpenCommunicationErrorWindow_ov017_021adb50(char* task);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);
struct Struct_02000c9c_54;
extern "C" Struct_02000c9c_54* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void VectorizedMemset(void* arg0, int arg1, unsigned int arg2);
struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" void RemoveFromQueue_02046a8c(void* queue, void* node);
extern "C" int AddElapsedPlayTime_020ac4f8(int isMultiplayerTimeIncluded);
extern "C" void SendBattleRecords_ov017_021d1118(int recipientIndex, int sectionMask, int isForStoredRecords, int arg3);

struct Struct_ov017_0219577c_2 {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned char unknown_4_;
    unsigned char unknown_5_[2];
    unsigned char unknown_7_;
    unsigned char unknown_8_;
    unsigned char unknown_9_;
    unsigned char unknown_a_;
    signed char unknown_b_;
    unsigned char unknown_c_;
    unsigned char unknown_d_[3];
    Vector3i unknown_10_;
    short unknown_1c_;
    short unknown_1e_;
    int unknown_20_;
    int unknown_24_;
    int unknown_28_;
    int unknown_2c_;
    unsigned char unknown_30_[0x35];
    unsigned char unknown_65_;
    unsigned char unknown_66_;
    unsigned char unknown_67_[5];
    short unknown_6c_;
};

struct Struct_ov017_0219577c {
    unsigned char unknown_0_[2];
    unsigned char isQueued_2_;
#if defined(jpn)
    unsigned char unknown_3_[0x20c];
#else
    unsigned char unknown1_3_[0x27c];
#endif
    unsigned char unknown_27f_;
    unsigned char unknown_280_;
    unsigned char unknown_281_;
    unsigned char unknown_282_;
};

// USA: func_ov017_0219577c
extern "C" ARM void func_ov017_0219577c(unsigned char arg0, int arg1, int arg2) {
#if defined(jpn)
 enum {Enum_ov017_0219577c_1788=0x4ec,Enum_ov017_0219577c_2848=0x900,Enum_ov017_0219577c_3236=0xa84,Enum_ov017_0219577c_1804=0x4fc,Enum_ov017_0219577c_2968=0x978};
#else
 enum {Enum_ov017_0219577c_1788=0x6fc,Enum_ov017_0219577c_2848=0xb20,Enum_ov017_0219577c_3236=0xca4,Enum_ov017_0219577c_1804=0x70c,Enum_ov017_0219577c_2968=0xb98};
#endif
    GameState* var0 = GameState::GetInstance();
    char* var1 = (char*)GetGameResources();
    void* var2 = *(void**)(var1 + 0x3000 + Enum_ov017_0219577c_1788);
    GetZone3D_02012fe4();
    Struct_ov017_0219577c* var3 = *(Struct_ov017_0219577c**)(var1 + 0x3000 + Enum_ov017_0219577c_2848);
    if (var3->isQueued_2_) return;

    ResetTeleportTask_ov017_021acd7c(var3);
    var3->unknown_280_ = 1;
    var3->unknown_27f_ = arg0;
    var3->unknown_281_ = arg1 == 0;
    var3->unknown_282_ = arg2 == 0;
    if (arg0 == 0 && arg2 != 0) {
        OpenCommunicationErrorWindow_ov017_021adb50((char*)var3);
    }
    AppendToQueue_020469b4((struct Queue_0201bdac_2*)var2, (struct QueueNode_0201bdac*)var3);

    if (arg1) {
        Struct_ov017_0219577c_2* var4 = (Struct_ov017_0219577c_2*)GetZoneEntry_0200fd0c(var0);
        VectorizedMemset(var4, 0, 0x70);
        var4->unknown_4_ = 1;
        var4->unknown_8_ = 1;
        var4->unknown_9_ = 1;
        var4->unknown_b_ = -1;
        var4->unknown_20_ = -1;
        var4->unknown_24_ = -1;
        var4->unknown_28_ = -1;
        var4->unknown_2c_ = -1;
        var4->unknown_1e_ = -1;
        var4->unknown_c_ = 0;
        var4->unknown_6c_ = -1;
        var4->unknown_2_ = 1;
        var4->unknown_0_ = 0xc3b5;
        var4->unknown_7_ = 1;
        var4->unknown_1c_ = 0;
        var4->unknown_10_.x = 0x48cc;
        var4->unknown_10_.y = 0x199;
        var4->unknown_10_.z = -0x733;
        var4->unknown_66_ = 1;
        var4->unknown_65_ = 1;

        if (IsTypeInQueue_02046b60((struct Queue_02038598_5*)var2, 0x4e)) {
            RemoveFromQueue_02046a8c(var2, *(void**)(var1 + 0x3000 + Enum_ov017_0219577c_3236));
        }
        if (IsTypeInQueue_02046b60((struct Queue_02038598_5*)var2, 3)) {
            RemoveFromQueue_02046a8c(var2, *(void**)(var1 + 0x3000 + Enum_ov017_0219577c_1804));
        }
    }
    if (IsTypeInQueue_02046b60((struct Queue_02038598_5*)var2, 0x40)) {
        RemoveFromQueue_02046a8c(var2, *(void**)(var1 + 0x3000 + Enum_ov017_0219577c_2968));
    }
    AddElapsedPlayTime_020ac4f8(1);
    if (arg0) {
        SendBattleRecords_ov017_021d1118(-1, 1, 1, 2);
    }
}
