#include <globaldefs.h>
struct Struct_ov031_0220764c {
    int unknown_0_;
    void* (*pAllocate_4_)(void*, unsigned int);
    void (*pFree_8_)(void*, void*, unsigned int);
    int isAddressAutomatic_c_;
    unsigned int localIPAddress_10_, subnetMask_14_, gatewayIPAddress_18_, primaryDNSServerIPAddress_1c_, secondaryDNSServerIPAddress_20_;
    char unknown_24_[8];
    int packetSizeLimit_2c_, receiveBufferSize_30_;
};
struct Struct_ov031_0224e234_3 {
    int unknown_0_;
    void (*pFree_4_)(void*, void*, unsigned int);
    int unknown_8_;
    void* (*pAllocate_c_)(void*, unsigned int);
    char unknown_10_[0x30];
    int isAddressAutomatic_40_;
    unsigned int localIPAddress_44_, subnetMask_48_, gatewayIPAddress_4c_, primaryDNSServerIPAddress_50_, secondaryDNSServerIPAddress_54_;
    void* (*pIPStackAllocateFunction_58_)(unsigned int);
    void (*pIPStackFreeFunction_5c_)(void*);
    int socketCommandCount_60_;
    char unknown_64_[0xc];
    int packetSizeLimit_70_, receiveBufferSize_74_;
};
extern Struct_ov031_0224e234_3 gResolvedHostAddress_ov031_0224e234;
extern char gIPStackConfigStorage_ov031_0224e274;
extern "C" void* func_ov031_022075f4(unsigned int);
extern "C" void func_ov031_02207620(void*);
extern "C" void StartIPStackAndSocketsIfNotStarted_ov031_02204dbc(void*);
// USA: StartIPStack_ov031_0220764c
extern "C" ARM void StartIPStack_ov031_0220764c(Struct_ov031_0220764c* startupSettings) {
    gResolvedHostAddress_ov031_0224e234.isAddressAutomatic_40_ = startupSettings->isAddressAutomatic_c_ == 1;
    gResolvedHostAddress_ov031_0224e234.localIPAddress_44_ = (((startupSettings->localIPAddress_10_ >> 24) & 0xff) | ((startupSettings->localIPAddress_10_ >> 8) & 0xff00) | ((startupSettings->localIPAddress_10_ << 8) & 0xff0000) | ((startupSettings->localIPAddress_10_ << 24) & 0xff000000));
    gResolvedHostAddress_ov031_0224e234.subnetMask_48_ = (((startupSettings->subnetMask_14_ >> 24) & 0xff) | ((startupSettings->subnetMask_14_ >> 8) & 0xff00) | ((startupSettings->subnetMask_14_ << 8) & 0xff0000) | ((startupSettings->subnetMask_14_ << 24) & 0xff000000));
    gResolvedHostAddress_ov031_0224e234.gatewayIPAddress_4c_ = (((startupSettings->gatewayIPAddress_18_ >> 24) & 0xff) | ((startupSettings->gatewayIPAddress_18_ >> 8) & 0xff00) | ((startupSettings->gatewayIPAddress_18_ << 8) & 0xff0000) | ((startupSettings->gatewayIPAddress_18_ << 24) & 0xff000000));
    gResolvedHostAddress_ov031_0224e234.primaryDNSServerIPAddress_50_ = (((startupSettings->primaryDNSServerIPAddress_1c_ >> 24) & 0xff) | ((startupSettings->primaryDNSServerIPAddress_1c_ >> 8) & 0xff00) | ((startupSettings->primaryDNSServerIPAddress_1c_ << 8) & 0xff0000) | ((startupSettings->primaryDNSServerIPAddress_1c_ << 24) & 0xff000000));
    gResolvedHostAddress_ov031_0224e234.secondaryDNSServerIPAddress_54_ = (((startupSettings->secondaryDNSServerIPAddress_20_ >> 24) & 0xff) | ((startupSettings->secondaryDNSServerIPAddress_20_ >> 8) & 0xff00) | ((startupSettings->secondaryDNSServerIPAddress_20_ << 8) & 0xff0000) | ((startupSettings->secondaryDNSServerIPAddress_20_ << 24) & 0xff000000));
    gResolvedHostAddress_ov031_0224e234.pIPStackAllocateFunction_58_ = func_ov031_022075f4;
    gResolvedHostAddress_ov031_0224e234.pIPStackFreeFunction_5c_ = func_ov031_02207620;
    gResolvedHostAddress_ov031_0224e234.pAllocate_c_ = startupSettings->pAllocate_4_;
    gResolvedHostAddress_ov031_0224e234.pFree_4_ = startupSettings->pFree_8_;
    gResolvedHostAddress_ov031_0224e234.socketCommandCount_60_ = 0x40;
    gResolvedHostAddress_ov031_0224e234.packetSizeLimit_70_ = startupSettings->packetSizeLimit_2c_;
    gResolvedHostAddress_ov031_0224e234.receiveBufferSize_74_ = startupSettings->receiveBufferSize_30_;
    StartIPStackAndSocketsIfNotStarted_ov031_02204dbc(&gIPStackConfigStorage_ov031_0224e274);
}
