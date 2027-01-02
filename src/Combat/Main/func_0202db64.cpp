#include <globaldefs.h>
struct Struct_021015a0_5 {
    char unknown_0_[0x10];
    int linkState_10_;
    char unknown_14_[0x18];
    int receiveBufferSize_2c_, unknown_30_, connectMode_34_, sendBufferSize_38_;
};
struct Struct_02101640_2 {
    char unknown_0_[0xc];
    unsigned short sessionId_c_, isVisibleToSearch_e_, maxChildCount_10_, isMultiboot_12_;
    unsigned short isKeySharing_14_, unknown_16_, unknown_18_;
    char unknown_1a_[0x18];
    unsigned short channel_32_, parentPacketSize_34_, childPacketSize_36_;
};
struct Struct_0202db64;
extern Struct_021015a0_5 gLocalWirelessLink_021015a0;
extern Struct_02101640_2 gWirelessHostSettings_02101640;
extern "C" int func_020d4b58();
extern "C" int SendWirelessHostSettings_020d507c(int, Struct_0202db64*);
extern "C" void SetLocalWirelessLinkError_0202c848(int);
extern "C" void HandleLocalWirelessHostSettingsResult_0202c864(unsigned short*);
// USA: StartLocalWirelessLinkHosting_0202db64
extern "C" ARM int StartLocalWirelessLinkHosting_0202db64(int connectMode, int sessionId, int channel) {
    gLocalWirelessLink_021015a0.receiveBufferSize_2c_ = 0x340;
    gLocalWirelessLink_021015a0.sendBufferSize_38_ = 0x1e0;
    gLocalWirelessLink_021015a0.connectMode_34_ = connectMode;
    gLocalWirelessLink_021015a0.linkState_10_ = 3;
    gWirelessHostSettings_02101640.sessionId_c_ = sessionId;
    gWirelessHostSettings_02101640.channel_32_ = channel;
    gWirelessHostSettings_02101640.unknown_18_ = func_020d4b58();
    gWirelessHostSettings_02101640.parentPacketSize_34_ = 0x1d4;
    gWirelessHostSettings_02101640.childPacketSize_36_ = 0x74;
    gWirelessHostSettings_02101640.maxChildCount_10_ = 3;
    gWirelessHostSettings_02101640.unknown_16_ = 0;
    gWirelessHostSettings_02101640.isMultiboot_12_ = 0;
    gWirelessHostSettings_02101640.isVisibleToSearch_e_ = 1;
    gWirelessHostSettings_02101640.isKeySharing_14_ = connectMode == 2;
    if (connectMode == 0 || connectMode == 2 || connectMode == 4) {
        gLocalWirelessLink_021015a0.linkState_10_ = 3;
        int result = SendWirelessHostSettings_020d507c((int)HandleLocalWirelessHostSettingsResult_0202c864, (Struct_0202db64*)&gWirelessHostSettings_02101640);
        if (result == 2) return 1;
        SetLocalWirelessLinkError_0202c848(result);
        gLocalWirelessLink_021015a0.linkState_10_ = 9;
        return 0;
    }
    return 0;
}
