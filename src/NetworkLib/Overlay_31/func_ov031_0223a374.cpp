#include <globaldefs.h>

struct Struct_ov031_0223a374 {
    int unknown_0_[0x10];
    int wirelessState_40_;
    int connectMode_44_;
};

typedef void (*Type_ov031_0223a374)(int, const char*, ...);

struct Struct_ov031_02290d18_27 {
    Type_ov031_0223a374 pLogFunction_0_;
    Struct_ov031_0223a374* pWirelessSession_4_;
};

extern Struct_ov031_02290d18_27 gWirelessSessionContext_ov031_02290d18;
extern const char gWirelessAlreadyIdleDebugLabel_ov031_0224c4fc[];
extern const char gWirelessFinalizeStateLogFormat_ov031_0224c520[];

extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int StopWirelessKeySharingIfActive_ov031_02239a24();
extern "C" int func_ov031_02239a74();
extern "C" int ResetWirelessOrMarkFailed_ov031_0223a358();
extern "C" int StopWirelessKeySharing_ov031_02239924();
extern "C" int func_ov031_02239954();

// USA: StopWirelessSession_ov031_0223a374
extern "C" ARM void StopWirelessSession_ov031_0223a374(void) {
    int wirelessState = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_;
    if (wirelessState == 1) {
        Type_ov031_0223a374 idleLogFunction = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (idleLogFunction != 0) {
            idleLogFunction(0x8000000, gWirelessAlreadyIdleDebugLabel_ov031_0224c4fc);
        }
        return;
    }
    {
        Type_ov031_0223a374 stopLogFunction = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (stopLogFunction != 0) {
            stopLogFunction(0x8000000, gWirelessFinalizeStateLogFormat_ov031_0224c520, wirelessState);
        }
    }

    int stateBeforeStop = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_;
    if (stateBeforeStop != 6 && stateBeforeStop != 5 && stateBeforeStop != 4) {
        SetWirelessState_ov031_02239368(3);
        ResetWirelessOrMarkFailed_ov031_0223a358();
        return;
    }
    SetWirelessState_ov031_02239368(3);
    switch (gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->connectMode_44_) {
    case 3:
        if (StopWirelessKeySharingIfActive_ov031_02239a24() == 0) {
            ResetWirelessOrMarkFailed_ov031_0223a358();
        }
        break;
    case 1:
    case 5:
        if (func_ov031_02239a74() == 0) {
            ResetWirelessOrMarkFailed_ov031_0223a358();
        }
        break;
    case 2:
        if (StopWirelessKeySharing_ov031_02239924() == 0) {
            ResetWirelessOrMarkFailed_ov031_0223a358();
        }
        break;
    case 0:
    case 4:
        if (func_ov031_02239954() == 0) {
            ResetWirelessOrMarkFailed_ov031_0223a358();
        }
        break;
    }
}
