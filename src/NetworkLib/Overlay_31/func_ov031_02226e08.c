#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif



void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
void func_020ca390(int arg0, void* arg1, unsigned int arg2);
void VectorizedInvertedMemcpy(const void* arg0, void* arg1, unsigned int arg2);
void GetMACAddress_020c99ac(void* macAddress);
int StartAOSSWireless_ov031_0221e7d0(int (*allocate)(int), int (*release)(void*));
void func_020c9be0(void);
int func_ov031_02226fc8(int arg0);
int func_ov031_02226fd8(void* arg0);

typedef union {
    struct {
        unsigned char type_0_;
        unsigned short deviceNameLength_2_;
        unsigned char deviceName_4_[0x100];
    };
    unsigned short unknown1_0_[0x82];
} Struct_ov031_02226e08;

typedef struct {
    unsigned short requestedKeyFlags_0_;
    Struct_ov031_02226e08 deviceNameRecord_2_;
    short connectAttemptLimit_106_;
    short connectRetryDelay_108_;
    short messageAttemptLimit_10a_;
    short messageRetryDelay_10c_;
    short replyTimeout_10e_;
    unsigned char macAddress_110_[6];
} Struct_ov031_02226e08_2;

typedef struct {
    unsigned char hasReceivedSettings_0_;
    Struct_ov031_02226e08_2* pAOSSParameters_4_;
} Struct_ov031_02250c04;
extern Struct_ov031_02250c04 data_ov031_02250c04;
extern const unsigned char gAOSSDeviceName_ov031_02248d80[0xc];

// USA: StartAOSS_ov031_02226e08
ARM void StartAOSS_ov031_02226e08(void) {
    Struct_ov031_02226e08 deviceNameRecord;

    data_ov031_02250c04.pAOSSParameters_4_ = (Struct_ov031_02226e08_2*)AllocateZeroedMemory_ov031_0223cf4c(0x26c, 4);
    data_ov031_02250c04.hasReceivedSettings_0_ = 0;
    func_020ca390(0, &deviceNameRecord, sizeof(deviceNameRecord));
    deviceNameRecord.type_0_ = 0x50;
    deviceNameRecord.deviceNameLength_2_ = 0xc;
    VectorizedInvertedMemcpy(gAOSSDeviceName_ov031_02248d80, deviceNameRecord.deviceName_4_, 0xc);

    data_ov031_02250c04.pAOSSParameters_4_->requestedKeyFlags_0_ = 3;
    data_ov031_02250c04.pAOSSParameters_4_->deviceNameRecord_2_ = deviceNameRecord;
    data_ov031_02250c04.pAOSSParameters_4_->connectAttemptLimit_106_ = 1;
    data_ov031_02250c04.pAOSSParameters_4_->connectRetryDelay_108_ = -1;
    data_ov031_02250c04.pAOSSParameters_4_->messageAttemptLimit_10a_ = 1;
    data_ov031_02250c04.pAOSSParameters_4_->messageRetryDelay_10c_ = -1;
    data_ov031_02250c04.pAOSSParameters_4_->replyTimeout_10e_ = -1;
    GetMACAddress_020c99ac(data_ov031_02250c04.pAOSSParameters_4_->macAddress_110_);

    if (StartAOSSWireless_ov031_0221e7d0(func_ov031_02226fc8, func_ov031_02226fd8) != 0) {
        func_020c9be0();
    }
}
