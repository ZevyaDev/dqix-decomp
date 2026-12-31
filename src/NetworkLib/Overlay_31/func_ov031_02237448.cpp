#include <globaldefs.h>

struct Struct_ov031_02249294 { unsigned int unknown_0_[17]; };
struct Struct_ov031_02237448_3 {
    void* pResultBuffer_0_;
    unsigned int unknown_4_;
    unsigned short unknown_8_;
    unsigned char unknown_a_[10];
    unsigned char ssid_14_[8];
    unsigned char unknown_1c_;
    unsigned char unknown_1d_;
    unsigned short unknown_1e_;
    unsigned char deviceName_20_[0x24];
};
struct Struct_ov031_02237448 {
    unsigned char unknown_0_[0xf00];
    unsigned char resultBuffer_f00_[0x400];
    unsigned char unknown_1300_[0x70];
    int callback_1370_;
    union { Struct_ov031_02237448_3 searchSettings_1374_; Struct_ov031_02249294 searchSettingsWords_1374_; };
    unsigned short driverState_13b8_;
    unsigned char unknown_13ba_[0x7ce];
    unsigned long long startTimestamp_1b88_;
    void* pTask_1b90_;
};
struct Struct_ov031_02237448_2 {
    unsigned char unknown_0_[4];
    unsigned char deviceName_4_[22];
    unsigned short deviceNameLength_1a_;
    unsigned char unknown_1c_[0x38];
};
Struct_ov031_02237448* gUSBConnectorSearch_ov031_02290d0c __attribute__((aligned(4)));
extern const Struct_ov031_02249294 gInitialUSBConnectorSearchSettings_ov031_02249294;
extern const unsigned char gUSBConnectorSSID_ov031_02249288[];
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int, int);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);
extern "C" void func_ov031_022376fc(void);
extern "C" void func_ov031_022379f0(void);
extern "C" int RequestUSBConnectorSearch_ov031_022375cc(void);
extern "C" void GetUserSettings_020c99c8(void*);
extern "C" void VectorizedInvertedMemcpy(const void*, void*, unsigned int);
unsigned long long GetCurrentTimestamp(void);
extern "C" int StartWirelessDriver_020d4f7c(int, int, int);
extern "C" int CopyWirelessStatus_020d4848(void*);
extern "C" unsigned short func_020d4be8(void);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);

// USA: StartUSBConnectorSearch_ov031_02237448
extern "C" ARM int StartUSBConnectorSearch_ov031_02237448(int callback) {
    Struct_ov031_02237448_2 userSettings;
    gUSBConnectorSearch_ov031_02290d0c = (Struct_ov031_02237448*)AllocateZeroedMemory_ov031_0223cf4c(0x1ba0, 0x20);
    gUSBConnectorSearch_ov031_02290d0c->callback_1370_ = callback;
    unsigned long long startTimestamp = GetCurrentTimestamp();
    gUSBConnectorSearch_ov031_02290d0c->startTimestamp_1b88_ = startTimestamp;
    if (StartWirelessDriver_020d4f7c((int)gUSBConnectorSearch_ov031_02290d0c, (int)func_ov031_022376fc, 3) == 2) {
        Struct_ov031_02237448* search;
        do {
            CopyWirelessStatus_020d4848(&gUSBConnectorSearch_ov031_02290d0c->driverState_13b8_);
        } while ((search = gUSBConnectorSearch_ov031_02290d0c)->driverState_13b8_ != 2);
        search->searchSettingsWords_1374_ = gInitialUSBConnectorSearchSettings_ov031_02249294;
        search->searchSettings_1374_.pResultBuffer_0_ = search->resultBuffer_f00_;
        gUSBConnectorSearch_ov031_02290d0c->searchSettings_1374_.unknown_8_ = func_020d4be8();
        GetUserSettings_020c99c8(&userSettings);
        VectorizedInvertedMemcpy(gUSBConnectorSSID_ov031_02249288, gUSBConnectorSearch_ov031_02290d0c->searchSettings_1374_.ssid_14_, 8);
        gUSBConnectorSearch_ov031_02290d0c->searchSettings_1374_.unknown_1d_ = 1;
        VectorizedInvertedMemcpy(userSettings.deviceName_4_, gUSBConnectorSearch_ov031_02290d0c->searchSettings_1374_.deviceName_20_, userSettings.deviceNameLength_1a_ << 1);
        if (RequestUSBConnectorSearch_ov031_022375cc()) {
            gUSBConnectorSearch_ov031_02290d0c->pTask_1b90_ = AddTask_ov031_0223e218(0, (void*)func_ov031_022379f0, 0, 0x78);
            return 1;
        }
    }
    FreeAndClearPointer_ov031_0223cf70((void**)&gUSBConnectorSearch_ov031_02290d0c);
    return 0;
}
