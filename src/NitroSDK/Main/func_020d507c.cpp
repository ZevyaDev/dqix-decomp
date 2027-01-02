#include <globaldefs.h>

extern "C" int CheckWirelessState_020d424c(int, int);
extern "C" int SendWirelessCommand_020d40bc(int, int, int);
struct Struct_020d507c;
extern "C" int func_020d5158(struct Struct_020d507c* arg0);
extern "C" void SetWirelessCommandCallback_020d404c(int command, int callback);
void CleanCacheRange(const void* addr, unsigned int size);

struct Struct_0202db64 {
    int pData_0_;
    unsigned short dataSize_4_;
    unsigned char unknown_6_[0x14 - 0x6];
    unsigned short unknown_14_;
    unsigned char unknown_16_[0x34 - 0x16];
    unsigned short parentPacketSize_34_;
    unsigned short childPacketSize_36_;
};


// USA: SendWirelessHostSettings_020d507c
extern "C" ARM int SendWirelessHostSettings_020d507c(int callback, struct Struct_0202db64* settings) {
    int result = CheckWirelessState_020d424c(1, 2);
    if (result != 0) {
        return result;
    }
    if (settings == NULL) {
        return 6;
    }
    if (settings->dataSize_4_ != 0 && settings->pData_0_ == 0) {
        return 6;
    }

    int extraSize = (settings->unknown_14_ != 0) ? 0x2a : 0;
    if (settings->parentPacketSize_34_ + extraSize > 0x200 || settings->childPacketSize_36_ + ((settings->unknown_14_ != 0) ? 6 : 0) > 0x200) {
        return 6;
    }

    func_020d5158((struct Struct_020d507c*)settings);
    SetWirelessCommandCallback_020d404c(7, callback);
    CleanCacheRange(settings, 0x40);
    if (settings->dataSize_4_ != 0) {
        CleanCacheRange((void*)settings->pData_0_, settings->dataSize_4_);
    }
    result = SendWirelessCommand_020d40bc(7, 1, (int)settings);
    if (result == 0) {
        result = 2;
    }
    return result;
}
