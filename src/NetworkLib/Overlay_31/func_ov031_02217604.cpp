#include <globaldefs.h>

#include "NitroSDK/BiosData.h"
#include "NitroSDK/Memory.h"
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Cache.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif

struct Struct_ov031_02217604 {
    unsigned long long userId_0_;
    unsigned long long fallbackUserId_8_;
    unsigned short password_10_;
    unsigned short unknown_12_;
};
struct Struct_ov031_02217604_2 {
    unsigned char language_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short deviceName_4_[11];
    unsigned short unknown_1a_;
    unsigned short unknown_1c_[27];
    unsigned short unknown_52_;
};
struct Struct_ov031_02217604_3 {
    unsigned long year_0_;
    unsigned long month_4_;
    unsigned long day_8_;
    int unknown_c_;
};
struct Struct_ov031_02217604_4 {
    unsigned long hour_0_;
    unsigned long minute_4_;
    unsigned long second_8_;
};
struct Struct_ov031_02217604_5 {
    char userId_0_[14];
    char password_e_[7];
    char gameCode_15_[4];
    char unknown_19_;
    char makerCode_1a_[2];
    char unknown_1c_;
    char unitCode_1d_;
    char unknown_1e_;
    char macAddress_1f_[13];
    char language_2c_[3];
    char birthDate_2f_[5];
    char deviceTime_34_[13];
    char bssid_41_[13];
    char ssid_4e_[33];
    char accessPointInfo_6f_[14];
    unsigned short deviceName_7e_[11];
};
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);
extern "C" int func_020c7130(char*, const char*, ...);
extern "C" void func_020c9be0(void);
extern "C" void GetMACAddress_020c99ac(unsigned char*);
extern "C" void GetUserSettings_020c99c8(void*);
extern "C" int func_020cf25c(void*, void*);
extern "C" unsigned char* GetAccessPointBSSID_ov031_0220f040(void);
extern "C" unsigned char* GetAccessPointSSID_ov031_0220f084(unsigned short*);
extern "C" unsigned char GetAccessPointInfoNumber_ov031_02213024(void);
extern "C" int CopyAccessPointInfoText_ov031_02213054(void*);
extern char gUserIdFormat_ov031_02249c84[];
extern char gPasswordFormat_ov031_02249c8c[];
extern char gHexByteFormat_ov031_02249c94[];
extern char gBirthDateFormat_ov031_02249c9c[];
extern char gDeviceTimeFormat_ov031_02249ca8[];
extern char gAccessPointInfoFormat_ov031_02249cc4[];

// USA: FormatAccountRequestFields_ov031_02217604
extern "C" ARM int FormatAccountRequestFields_ov031_02217604(Struct_ov031_02217604_5* loginInfo, const Struct_ov031_02217604* credentials) {
    Struct_ov031_02217604_2 userSettings;
    Struct_ov031_02217604_3 date;
    Struct_ov031_02217604_4 time;
    unsigned char macAddress[6];
    unsigned short ssidLength;
    VectorizedMemset(loginInfo, 0, sizeof(*loginInfo));
    if (credentials->userId_0_ != 0) {
        FormatToSizedBuffer_020c7170(loginInfo->userId_0_, 14, gUserIdFormat_ov031_02249c84, credentials->userId_0_);
    } else {
        FormatToSizedBuffer_020c7170(loginInfo->userId_0_, 14, gUserIdFormat_ov031_02249c84, credentials->fallbackUserId_8_);
    }
    FormatToSizedBuffer_020c7170(loginInfo->password_e_, 7, gPasswordFormat_ov031_02249c8c, credentials->password_10_);
    const unsigned char* gameCode = (const unsigned char*)((const CartridgeHeader*)BIOS_ADDR_CARTRIDGE_HEADER)->gameCode;
    const unsigned char* makerCode = (const unsigned char*)((const CartridgeHeader*)BIOS_ADDR_CARTRIDGE_HEADER)->makerCode;
    if (gameCode[0] == 0) {
        func_020c9be0();
    }
    VectorizedInvertedMemcpy(gameCode, loginInfo->gameCode_15_, 4);
    if (makerCode[0] == 0) {
        func_020c9be0();
    }
    VectorizedInvertedMemcpy(makerCode, loginInfo->makerCode_1a_, 2);
    loginInfo->unitCode_1d_ = '0';
    GetMACAddress_020c99ac(macAddress);
    signed long macByteIndex = 0;
    unsigned char* macByte = macAddress;
    char* macText = loginInfo->macAddress_1f_;
    do {
        func_020c7130(macText, gHexByteFormat_ov031_02249c94, *macByte);
        ++macByte;
        ++macByteIndex;
        macText += 2;
    } while (macByteIndex < 6);
    GetUserSettings_020c99c8(&userSettings);
    if (userSettings.language_0_ >= 8) {
        userSettings.language_0_ = 1;
    }
    FormatToSizedBuffer_020c7170(loginInfo->language_2c_, 3, gHexByteFormat_ov031_02249c94, userSettings.language_0_);
    VectorizedInvertedMemcpy(userSettings.deviceName_4_, loginInfo->deviceName_7e_, 20);
    FormatToSizedBuffer_020c7170(loginInfo->birthDate_2f_, 5, gBirthDateFormat_ov031_02249c9c, userSettings.unknown_2_, userSettings.unknown_3_);
    if (func_020cf25c(&date, &time) != 0) {
        return 0;
    }
    FormatToSizedBuffer_020c7170(loginInfo->deviceTime_34_, 13, gDeviceTimeFormat_ov031_02249ca8,
        date.year_0_, date.month_4_, date.day_8_, time.hour_0_, time.minute_4_, time.second_8_);
    unsigned long priorState = DisableIRQInterrupts();
    unsigned char* bssid = GetAccessPointBSSID_ov031_0220f040();
    InvalidateDataCacheRange(bssid, 6);
    if (bssid == 0) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    char* bssidText = loginInfo->bssid_41_;
    signed long bssidByteIndex = 0;
    do {
        func_020c7130(bssidText, gHexByteFormat_ov031_02249c94, bssid[bssidByteIndex]);
        ++bssidByteIndex;
        bssidText += 2;
    } while (bssidByteIndex < 6);
    unsigned char accessPointInfoNumber = GetAccessPointInfoNumber_ov031_02213024();
    if (accessPointInfoNumber == 0xff || accessPointInfoNumber > 99) {
        accessPointInfoNumber = 99;
    }
    FormatToSizedBuffer_020c7170(loginInfo->accessPointInfo_6f_, 14, gAccessPointInfoFormat_ov031_02249cc4, accessPointInfoNumber);
    unsigned char* ssid = GetAccessPointSSID_ov031_0220f084(&ssidLength);
    InvalidateDataCacheRange(ssid, 32);
    if (ssid == 0) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    VectorizedInvertedMemcpy(ssid, loginInfo->ssid_4e_, 32);
    CopyAccessPointInfoText_ov031_02213054(loginInfo->accessPointInfo_6f_ + 3);
    SetIRQInterruptState(priorState);
    return 1;
}
