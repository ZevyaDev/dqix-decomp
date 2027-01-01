#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "NitroSDK/Cache.h"

struct Struct_ov031_02212274
{
    int accessPointInfoNumber_0_;
    int infoTextFirstDigit_4_;
    char infoTextRemainder_8_[10];
    char ssid_12_[33];
    unsigned char bssid_33_[6];
    char unknown_39_[3];
};

extern "C" int UpdateNetworkConnectionState_ov031_02211f24();
extern "C" int GetAccessPointInfoNumber_ov031_02213024();
extern "C" unsigned char* GetAccessPointBSSID_ov031_0220f040();
extern "C" void* GetAccessPointSSID_ov031_0220f084(unsigned short* outSSIDLength);
extern "C" int CopyAccessPointInfoText_ov031_02213054(void* infoText);

static inline int inline_ov031_02212274(unsigned int arg0)
{
    return arg0 >= '0' && arg0 <= '9';
}

// USA: FillConnectedAccessPointRecord_ov031_02212274
extern "C" ARM int FillConnectedAccessPointRecord_ov031_02212274(Struct_ov031_02212274* accessPointRecord)
{
    int priorState;
    unsigned char* bssid;
    unsigned short ssidLength;
    void* ssid;
    unsigned char infoText[10];

    VectorizedMemset(accessPointRecord, 0, sizeof(Struct_ov031_02212274));
    accessPointRecord->infoTextFirstDigit_4_ = 0xff;
    if (UpdateNetworkConnectionState_ov031_02211f24() != 4) return 0;

    accessPointRecord->accessPointInfoNumber_0_ = GetAccessPointInfoNumber_ov031_02213024();
    if (accessPointRecord->accessPointInfoNumber_0_ == 0xff || accessPointRecord->accessPointInfoNumber_0_ > 99)
    {
        accessPointRecord->accessPointInfoNumber_0_ = 99;
        return 0;
    }

    priorState = DisableIRQInterrupts();
    bssid = GetAccessPointBSSID_ov031_0220f040();
    InvalidateDataCacheRange(bssid, 6);
    if (bssid == NULL)
    {
        SetIRQInterruptState(priorState);
        return 0;
    }
    VectorizedInvertedMemcpy(bssid, accessPointRecord->bssid_33_, 6);

    if (accessPointRecord->accessPointInfoNumber_0_ >= 0 && accessPointRecord->accessPointInfoNumber_0_ < 3)
    {
        ssid = GetAccessPointSSID_ov031_0220f084(&ssidLength);
        InvalidateDataCacheRange(ssid, 32);
        if (ssid == NULL)
        {
            SetIRQInterruptState(priorState);
            return 0;
        }
        VectorizedInvertedMemcpy(ssid, accessPointRecord->ssid_12_, ssidLength);
    }
    SetIRQInterruptState(priorState);

    if (CopyAccessPointInfoText_ov031_02213054(infoText))
    {
        accessPointRecord->infoTextFirstDigit_4_ = inline_ov031_02212274(infoText[0]) ? infoText[0] - '0' : 0xff;
        VectorizedInvertedMemcpy(&infoText[1], accessPointRecord->infoTextRemainder_8_, 9);
    }
    else
    {
        accessPointRecord->infoTextFirstDigit_4_ = 0xff;
    }
    return 1;
}
