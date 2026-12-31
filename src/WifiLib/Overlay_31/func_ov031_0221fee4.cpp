#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Timing.h"
#include "NitroSDK/WirelessScanDescriptor.h"
#include "std_library_functions.h"

#if defined(jpn)
#define data_ov031_0224fb80 data_ov031_02250780
#endif

struct Struct_ov031_0221fd18_2 {
    unsigned int ssidLength_0_;
    unsigned char ssid_4_[0x20];
    char unknown_24_[4];
    unsigned char macAddress_28_[6];
    unsigned short isEncrypted_2e_;
};

struct Struct_ov031_0221fd18 {
    unsigned int accessPointCount_0_;
    Struct_ov031_0221fd18_2 accessPoints_4_[1];
};

struct Struct_ov031_0224f670 {
    char unknown_0_[0x10];
    int unknown_10_;
    int unknown_14_;
    unsigned int unknown_18_;
    char unknown_1c_[0x38 - 0x1c];
    int unknown_38_;
    char unknown_3c_[0x5c - 0x3c];
    Struct_ov031_0220ec04_3* pAccessPoints_5c_;
    char unknown_60_[0x70 - 0x60];
    int accessPointCapacity_70_;
};

struct Struct_ov031_0224b114 {
    unsigned char* unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_;
    unsigned int deadline_c_;
    int accessPointCapacity_10_;
};

struct Struct_ov031_0224fb20 {
    unsigned char addressBytes_0_[6];
};

extern Struct_ov031_0224f670 gSimpleStartState_ov031_0224f670;
extern Struct_ov031_0224b114 gSimpleStartParameters_ov031_0224b114;
extern char data_ov031_0224fb80[];
extern Struct_ov031_0224fb20 gSimpleStartAccessPointAddress_ov031_0224fb20;

extern "C" {
int func_ov031_0221f698(Struct_ov031_0220ec04_3* arg0, int arg1);
int StartSimpleStartAccessPointSearch_ov031_0221f6dc(unsigned char* accessPointAddress, unsigned char* ssid, int ssidLength, unsigned long searchFlags);
int DequeueSimpleStartWirelessEvent_ov031_0221fa20(void);
void func_ov031_0221fa88(int arg0);
int func_ov031_0221fd18(Struct_ov031_0221fd18* arg0, Struct_ov031_0221fd18* arg1, unsigned int* arg2);
unsigned int GetCurrentMilliseconds_ov031_02222870(void);
Struct_ov031_0221fd18* func_ov031_0222288c(unsigned int arg0, unsigned int arg1);
void func_ov031_022228b0(void* arg0);
int FormatMACAddress_ov031_022228f4(char* text, const Struct_ov031_0224fb20* macAddress);
void ReportSimpleStartStatus_ov031_02222af0(void);
}

// USA: FindSimpleStartAccessPoint_ov031_0221fee4
extern "C" THUMB int FindSimpleStartAccessPoint_ov031_0221fee4(void) {
    long accessPointCountOrResult = -1;
    int i;
    int j;
    int copiedCountOrCompareResult;
    unsigned int searchResultsSize;
    Struct_ov031_0221fd18* currentSearchResults;
    Struct_ov031_0221fd18* previousSearchResults = NULL;
    unsigned foundAccessPointIndex = 0;
    char macAddressText[0x20];
    Alarm searchTimeoutAlarm;

    searchResultsSize = gSimpleStartState_ov031_0224f670.accessPointCapacity_70_ * sizeof(Struct_ov031_0221fd18_2) + sizeof(Struct_ov031_0221fd18);
    currentSearchResults = func_ov031_0222288c(1, searchResultsSize);
    if (NULL == currentSearchResults || (previousSearchResults = func_ov031_0222288c(1, searchResultsSize)) == NULL)
        goto cleanup;

    for (i = 0; i < 30 && 0 == gSimpleStartState_ov031_0224f670.unknown_10_; i++) {
        unsigned int isWaiting;
        unsigned int event;
        Struct_ov031_0220ec04_3* description;

        if (GetCurrentMilliseconds_ov031_02222870() >= gSimpleStartParameters_ov031_0224b114.deadline_c_)
            break;
        if (StartSimpleStartAccessPointSearch_ov031_0221f6dc(0, 0, 0, (unsigned)0x30bffe) == 0) {
            accessPointCountOrResult = -2;
            goto cleanup;
        }
        ZeroInitializeAlarm(&searchTimeoutAlarm);
        SetTimeout(&searchTimeoutAlarm, 0xffb10, (Alarm::PFNCompletion)func_ov031_0221fa88, (ProcessorContext**)19);
        isWaiting = 1;
        accessPointCountOrResult = 0;
        do {
            SleepCurrentContext(10);
            if (GetCurrentMilliseconds_ov031_02222870() >= gSimpleStartParameters_ov031_0224b114.deadline_c_ || 0 != gSimpleStartState_ov031_0224f670.unknown_10_)
                break;
            event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
            if (0 != event) {
                do {
                    switch (event) {
                    case 4:
                    case 8:
                    case 18:
                        break;
                    case 19:
                        isWaiting = 0;
                        break;
                    case 5: {
                        int foundAccessPointCount = func_ov031_0221f698(gSimpleStartState_ov031_0224f670.pAccessPoints_5c_, gSimpleStartState_ov031_0224f670.accessPointCapacity_70_);
                        if (foundAccessPointCount > accessPointCountOrResult) {
                            accessPointCountOrResult = foundAccessPointCount;
                            CancelAlarm(&searchTimeoutAlarm);
                            SetTimeout(&searchTimeoutAlarm, 0xffb10, (Alarm::PFNCompletion)func_ov031_0221fa88, (ProcessorContext**)19);
                        }
                        break;
                    }
                    case 10:
                        isWaiting = 0;
                        break;
                    case 0: case 1: case 2: case 3: case 6: case 7: case 9: case 11: case 12:
                    case 13: case 14: case 15: case 16: case 17:
                    default:
                        isWaiting = 0;
                        break;
                    }
                    event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
                } while (event);
            }
        } while (isWaiting);
        CancelAlarm(&searchTimeoutAlarm);
        while (DequeueSimpleStartWirelessEvent_ov031_0221fa20() != 0) {
        }
        if (gSimpleStartState_ov031_0224f670.unknown_10_ != 0)
            break;
        copiedCountOrCompareResult = 0;
        if (accessPointCountOrResult >= gSimpleStartState_ov031_0224f670.accessPointCapacity_70_) {
            accessPointCountOrResult = -6;
            goto cleanup;
        }
        description = gSimpleStartState_ov031_0224f670.pAccessPoints_5c_;
        j = 0;
        if (accessPointCountOrResult > 0) {
            for (; j < accessPointCountOrResult; j++) {
                unsigned char* copiedMACAddress;
                memcpy(currentSearchResults->accessPoints_4_[copiedCountOrCompareResult].ssid_4_, description->ssid_c_, 0x20);
                currentSearchResults->accessPoints_4_[copiedCountOrCompareResult].ssidLength_0_ = description->ssidLength_a_;
                currentSearchResults->accessPoints_4_[copiedCountOrCompareResult].ssid_4_[description->ssidLength_a_] = 0;
                currentSearchResults->accessPoints_4_[copiedCountOrCompareResult].isEncrypted_2e_ = (description->flags_2c_ & 0x10) ? 1 : 0;
                copiedMACAddress = currentSearchResults->accessPoints_4_[copiedCountOrCompareResult].macAddress_28_;
                copiedMACAddress[0] = description->address_4_[0];
                copiedMACAddress[1] = description->address_4_[1];
                copiedMACAddress[2] = description->address_4_[2];
                copiedMACAddress[3] = description->address_4_[3];
                copiedMACAddress[4] = description->address_4_[4];
                copiedMACAddress[5] = description->address_4_[5];
                description++;
                ++copiedCountOrCompareResult;
            }
        }
        currentSearchResults->accessPointCount_0_ = accessPointCountOrResult;
        if (gSimpleStartState_ov031_0224f670.unknown_38_ != 1) {
            copiedCountOrCompareResult = func_ov031_0221fd18(currentSearchResults, previousSearchResults, &foundAccessPointIndex);
            if (copiedCountOrCompareResult != 0) {
                Struct_ov031_0221fd18_2* foundAccessPoint = &currentSearchResults->accessPoints_4_[foundAccessPointIndex];
                unsigned char* foundMACAddress;
                gSimpleStartState_ov031_0224f670.unknown_18_ = foundAccessPointIndex;
                strcpy(data_ov031_0224fb80, (char*)foundAccessPoint->ssid_4_);
                foundMACAddress = foundAccessPoint->macAddress_28_;
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[0] = foundMACAddress[0];
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[1] = foundMACAddress[1];
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[2] = foundMACAddress[2];
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[3] = foundMACAddress[3];
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[4] = foundMACAddress[4];
                gSimpleStartAccessPointAddress_ov031_0224fb20.addressBytes_0_[5] = foundMACAddress[5];
                FormatMACAddress_ov031_022228f4(macAddressText, &gSimpleStartAccessPointAddress_ov031_0224fb20);
                break;
            }
        }
        memcpy(previousSearchResults, currentSearchResults, searchResultsSize);
        gSimpleStartState_ov031_0224f670.unknown_38_ = 2;
        ReportSimpleStartStatus_ov031_02222af0();
    }
    if (i >= 30 || GetCurrentMilliseconds_ov031_02222870() > gSimpleStartParameters_ov031_0224b114.deadline_c_)
        accessPointCountOrResult = -3;
    else if (gSimpleStartState_ov031_0224f670.unknown_10_ != 0)
        accessPointCountOrResult = -8;
    else
        accessPointCountOrResult = 1;

cleanup:
    if (currentSearchResults != NULL)
        func_ov031_022228b0(currentSearchResults);
    if (previousSearchResults != NULL)
        func_ov031_022228b0(previousSearchResults);
    return accessPointCountOrResult;
}
