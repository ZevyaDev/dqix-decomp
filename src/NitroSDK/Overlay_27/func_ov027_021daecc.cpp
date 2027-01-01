#include <globaldefs.h>

extern "C" unsigned int GetMultibootGameID_ov027_021dd024(void);
extern "C" unsigned short GetMultibootSessionID_ov027_021dd038(void);
extern "C" void ResetMultibootHostInfoProgress_ov027_021dae1c(void);
extern "C" int SetWirelessHostInfo_020d69cc(int callback, int hostInfo, int hostInfoSize, int gameId, unsigned short sessionId, unsigned char hostFlags);

struct Struct_ov027_021daecc {
    unsigned char unknown_0_[0x4b4];
    unsigned char consoleListRevision_4b4_;
    unsigned char unknown_4b5_[0x4bc - 0x4b5];
    Struct_ov027_021daecc* pNextHostInfo_4bc_;
};

struct Struct_ov027_021dd940_5 {
    unsigned char unknown_0_[0x18];
    Struct_ov027_021daecc* pFirstHostInfo_18_;
    Struct_ov027_021daecc* pCurrentHostInfo_1c_;
    unsigned char unknown_20_[0x24 - 0x20];
    unsigned char state_24_;
    unsigned char unknown_25_;
    unsigned char consoleListRevision_26_;
};

extern Struct_ov027_021dd940_5 gMultibootHostInfoSender_ov027_021dd940;
extern int gMultibootHostInfoBuffer_ov027_021dd980;

// USA: SelectNextMultibootHostInfo_ov027_021daecc
#pragma optimize_for_size off
extern "C" ARM int SelectNextMultibootHostInfo_ov027_021daecc(void) {
    Struct_ov027_021daecc* firstHostInfo = gMultibootHostInfoSender_ov027_021dd940.pFirstHostInfo_18_;
    if (firstHostInfo == 0) {
        unsigned int gameId = GetMultibootGameID_ov027_021dd024();
        SetWirelessHostInfo_020d69cc(0, (int)&gMultibootHostInfoBuffer_ov027_021dd980, 0x70, gameId, GetMultibootSessionID_ov027_021dd038(), 8);
        return 0;
    }
    Struct_ov027_021daecc* selectedHostInfo = gMultibootHostInfoSender_ov027_021dd940.pCurrentHostInfo_1c_;
    if (selectedHostInfo == 0 || selectedHostInfo->pNextHostInfo_4bc_ == 0) {
        selectedHostInfo = *(Struct_ov027_021daecc* *)&gMultibootHostInfoSender_ov027_021dd940.pFirstHostInfo_18_;
    } else {
        selectedHostInfo = selectedHostInfo->pNextHostInfo_4bc_;
    }
    gMultibootHostInfoSender_ov027_021dd940.pCurrentHostInfo_1c_ = selectedHostInfo;
    ResetMultibootHostInfoProgress_ov027_021dae1c();
    gMultibootHostInfoSender_ov027_021dd940.consoleListRevision_26_ = gMultibootHostInfoSender_ov027_021dd940.pCurrentHostInfo_1c_->consoleListRevision_4b4_;
    gMultibootHostInfoSender_ov027_021dd940.state_24_ = 2;
    return 1;
}
