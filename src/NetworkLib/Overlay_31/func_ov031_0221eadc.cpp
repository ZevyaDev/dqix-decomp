#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Timing.h"

struct Struct_ov031_0221eadc {
    int ssidLength_0_;
    unsigned char ssid_4_[0x20];
    int unknown_24_;
    int cipherKeyLength_28_;
    unsigned char cipherKey_2c_[0x14];
};
struct Struct_ov031_0224f5c0 {
    unsigned char securityType_0_;
    unsigned char keyIndex_1_;
    unsigned char unknown_2_[4][0x14];
    unsigned char unknown_52_[0xe];
};
struct Struct_ov031_0224f500 {
    unsigned char unknown_0_[0xa];
    unsigned short ssidLength_a_;
    unsigned char unknown_c_[0x20];
    unsigned char unknown_2c_[0x94];
};
struct Struct_ov031_0224f4e0_2;

#define DEBUG_PRINTF(...) ((void)0)

extern Struct_ov031_0224f5c0 gAOSSCipherSettings_ov031_0224f5c0;
extern Struct_ov031_0224f4e0_2 gAOSSWirelessEvents_ov031_0224f4e0;
extern Struct_ov031_0224f500 gAOSSAccessPointDescription_ov031_0224f500 __attribute__((aligned(32)));
namespace DuplicatePool {
    extern "C" Struct_ov031_0224f500 gAOSSAccessPointDescription_ov031_0224f500;
}
extern "C" ARM void ClearFoundAccessPointList_ov031_0220eadc(void);
extern "C" int StartAOSSAccessPointSearch_ov031_0221f02c(int, unsigned char*, int, unsigned int);
extern "C" ARM int DequeueValue_020c7ea0(Struct_ov031_0224f4e0_2*, int*, int);
extern "C" int CopyFoundAccessPoints_ov031_0221efe8(Struct_ov031_0224f500*, int);
extern "C" void func_ov031_0221e774(Struct_ov031_0221eadc*, Struct_ov031_0224f500*);
extern "C" int func_ov031_0221f1e8(Struct_ov031_0224f500*, Struct_ov031_0224f5c0*, int);
extern "C" void func_ov031_0221e798(void*, Struct_ov031_0224f500*, int);
extern "C" void func_ov031_0221e7bc(ProcessorContext**);

// USA: ConnectToAOSSAccessPoint_ov031_0221eadc
extern "C" THUMB int ConnectToAOSSAccessPoint_ov031_0221eadc(Struct_ov031_0221eadc* connectSettings, void* connectResult) {
    int isWaiting = 1;
    int result = -1;
    int hasFoundAccessPoint = 0;
    int keyIndex = 0;
    int connectFlags;
    int failedConnectCount;
    int i;
    int event;
    Alarm searchTimeoutAlarm;

    if (connectSettings->unknown_24_ == 0) {
        connectFlags = 0x80000;
    } else if (connectSettings->unknown_24_ == 1) {
        connectFlags = 0xc0000;
    }
    connectFlags |= 0x30000;
    VectorizedMemset(&gAOSSCipherSettings_ov031_0224f5c0, 0, sizeof(Struct_ov031_0224f5c0));
    if (connectSettings->cipherKeyLength_28_ == 5) {
        gAOSSCipherSettings_ov031_0224f5c0.securityType_0_ = 1;
    } else if (connectSettings->cipherKeyLength_28_ == 13) {
        gAOSSCipherSettings_ov031_0224f5c0.securityType_0_ = 2;
    } else if (connectSettings->cipherKeyLength_28_ == 16) {
        gAOSSCipherSettings_ov031_0224f5c0.securityType_0_ = 3;
    } else {
        return -1;
    }
    gAOSSCipherSettings_ov031_0224f5c0.keyIndex_1_ = keyIndex;
    VectorizedInvertedMemcpy(connectSettings->cipherKey_2c_, (unsigned char*)&gAOSSCipherSettings_ov031_0224f5c0 + (keyIndex * 0x14 + 2), connectSettings->cipherKeyLength_28_);
    ClearFoundAccessPointList_ov031_0220eadc();
    if (!StartAOSSAccessPointSearch_ov031_0221f02c(0, connectSettings->ssid_4_, connectSettings->ssidLength_0_, 0x30bffe)) goto done;
    failedConnectCount = 0;
    ZeroInitializeAlarm(&searchTimeoutAlarm);
    SetTimeout(&searchTimeoutAlarm, 0x003fec42ULL, func_ov031_0221e7bc, (ProcessorContext**)18);
    while (isWaiting) {
        DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 1);
        switch (event) {
        case 18:
            if (!hasFoundAccessPoint) isWaiting = 0;
            break;
        case 19:
            DEBUG_PRINTF("connect: event 19");
            break;
        case 5:
            if (!hasFoundAccessPoint) {
                CancelAlarm(&searchTimeoutAlarm);
                if (CopyFoundAccessPoints_ov031_0221efe8(&gAOSSAccessPointDescription_ov031_0224f500, 1) != 1) {
                    isWaiting = 0;
                    break;
                }
                func_ov031_0221e774(connectSettings, &gAOSSAccessPointDescription_ov031_0224f500);
                for (i = 0; i < DuplicatePool::gAOSSAccessPointDescription_ov031_0224f500.ssidLength_a_; i++) {
                }
                if (!func_ov031_0221f1e8(&gAOSSAccessPointDescription_ov031_0224f500, &gAOSSCipherSettings_ov031_0224f5c0, connectFlags)) {
                    isWaiting = 0;
                    break;
                }
                hasFoundAccessPoint = 1;
            }
            break;
        case 10:
            func_ov031_0221e774(connectSettings, &gAOSSAccessPointDescription_ov031_0224f500);
            if (!func_ov031_0221f1e8(&gAOSSAccessPointDescription_ov031_0224f500, &gAOSSCipherSettings_ov031_0224f5c0, connectFlags)) isWaiting = 0;
            break;
        case 12:
            isWaiting = 0;
            result = 0;
            break;
        case 13:
            if (++failedConnectCount < 3) {
                if (!func_ov031_0221f1e8(&gAOSSAccessPointDescription_ov031_0224f500, &gAOSSCipherSettings_ov031_0224f5c0, connectFlags)) isWaiting = 0;
            } else {
                isWaiting = 0;
            }
            break;
        case 4:
        case 8:
            break;
        case 0: case 1: case 2: case 3:
        case 6: case 7: case 9: case 11:
        case 14: case 15: case 16: case 17:
        default:
            isWaiting = 0;
            break;
        }
    }
    CancelAlarm(&searchTimeoutAlarm);
    while (DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 0) == 1) {}
done:
    func_ov031_0221e798(connectResult, &gAOSSAccessPointDescription_ov031_0224f500, result == 0);
    return result;
}
