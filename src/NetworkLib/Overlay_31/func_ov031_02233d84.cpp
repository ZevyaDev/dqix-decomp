#include <globaldefs.h>

extern "C" int AdvanceWifiConnection_ov031_02212ee8(void);
extern "C" void RemoveSignalStrengthIcon_ov031_02223b1c(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" ARM int GetWifiConnectionStatus_ov031_02212fb8(void);
extern "C" ARM void SetConnectionErrorCode_ov031_0222ea14(void* errorCode);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task);
extern "C" void func_ov031_02233c94(void);

struct Struct_ov031_02290cd0_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    int isConnectionStarted_4_;
};
extern Struct_ov031_02290cd0_2 gConnectionTestPage_ov031_02290cd0;

// USA: func_ov031_02233d84
extern "C" ARM void func_ov031_02233d84(void* arg0) {
    int var0;
    if (gConnectionTestPage_ov031_02290cd0.isConnectionStarted_4_ != 0) {
        var0 = AdvanceWifiConnection_ov031_02212ee8();
        if (var0 == 0) return;
    }
    RemoveSignalStrengthIcon_ov031_02223b1c();
    StopWifiSetupSoundEffect_ov031_022368e0();
    if (gConnectionTestPage_ov031_02290cd0.isConnectionStarted_4_ != 0 && var0 > 0) {
        gConnectionTestPage_ov031_02290cd0.unknown_0_ = 1;
        PlayWifiSetupSoundEffect_ov031_02236878(0x11);
    } else {
        int var1;
        if (gConnectionTestPage_ov031_02290cd0.isConnectionStarted_4_ == 0) {
            var1 = 0xffff3be9;
        } else {
            var1 = GetWifiConnectionStatus_ov031_02212fb8();
        }
        if (var1 >= -10) {
            var1 = 0xffff3be9;
        }
        SetConnectionErrorCode_ov031_0222ea14((void*)var1);
        PlayWifiSetupSoundEffect_ov031_02236878(0x12);
    }
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233c94);
    QueueTaskRemoval_ov031_0223e2c0(0, arg0);
}
