#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_0223a0fc {
    unsigned char unknown_0_[0xc];
    unsigned short sessionId_c_;
    unsigned short isVisibleToSearch_e_;
    unsigned short maxChildCount_10_;
    unsigned short isMultiboot_12_;
    unsigned short isKeySharing_14_;
    unsigned short unknown_16_;
    unsigned short unknown_18_;
    unsigned char unknown_1a_[0x18];
    unsigned short channel_32_;
    unsigned short parentPacketSize_34_;
    unsigned short childPacketSize_36_;
    unsigned char unknown_38_[8];
    int wirelessState_40_;
    int connectMode_44_;
    unsigned char unknown_48_[0x1258];
    int sendBufferSize_12a0_;
    int receiveBufferSize_12a4_;
};
struct Struct_ov031_02290d18_23 { void (*pLogFunction_0_)(int, const char*, ...); Struct_ov031_0223a0fc* pWirelessSession_4_; };
extern Struct_ov031_02290d18_23 gWirelessSessionContext_ov031_02290d18 __attribute__((aligned(4)));
extern const char gWirelessReceiveBufferSizeLogFormat_ov031_0224c41c[];
extern const char gWirelessSendBufferSizeLogFormat_ov031_0224c434[];
extern const char gUnrecognizedConnectModeLogFormat_ov031_0224c47c[];
extern "C" void func_020c9be0(void);
extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int SendWirelessHostSettings_ov031_02239404(void);
extern "C" unsigned short func_020d4b58(void);

// USA: StartWirelessHosting_ov031_0223a0fc
extern "C" ARM int StartWirelessHosting_ov031_0223a0fc(int connectMode, int sessionId, int channel) {
    (gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ == 1) || (func_020c9be0(), 0);
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->receiveBufferSize_12a4_ = 0x180;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->sendBufferSize_12a0_ = 0xe0;
    if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_) gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, gWirelessReceiveBufferSizeLogFormat_ov031_0224c41c, gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->receiveBufferSize_12a4_);
    if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_) gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, gWirelessSendBufferSizeLogFormat_ov031_0224c434, gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->sendBufferSize_12a0_);
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->connectMode_44_ = connectMode;
    SetWirelessState_ov031_02239368(3);
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->sessionId_c_ = sessionId;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->channel_32_ = channel;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->unknown_18_ = func_020d4b58();
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->parentPacketSize_34_ = 0xd0;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->childPacketSize_36_ = 0x44;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->maxChildCount_10_ = 2;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->unknown_16_ = 0;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->isMultiboot_12_ = 0;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->isVisibleToSearch_e_ = 1;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->isKeySharing_14_ = connectMode == 2;
    if (connectMode == 0 || connectMode == 2 || connectMode == 4) return SendWirelessHostSettings_ov031_02239404();
    if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_) gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, gUnrecognizedConnectModeLogFormat_ov031_0224c47c, connectMode);
    return 0;
}
