#include <globaldefs.h>
#include "std_library_functions.h"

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

extern "C" int FormatToSizedBuffer_020c7170(char* buffer, unsigned long bufferSize, const char* format, ...);
extern "C" int AddFormFieldToRequest_ov031_02218604(void* request, const char* fieldKey, void* fieldValue, int valueLength);
extern "C" int AddHeaderToRequest_ov031_02218528(void* request, const char* headerName, const char* headerValue);
extern "C" int GetWideStringLength_02005aa8(void* string);

extern const char gSDKVersionFormat_ov031_02249cd4[];
extern const char gSDKVersionKey_ov031_02249ce0[];
extern const char gUserIdKey_ov031_02249ce8[];
extern const char gPasswordKey_ov031_02249cf0[];
extern const char gBSSIDKey_ov031_02249cf8[];
extern const char gAccessPointInfoKey_ov031_02249d00[];
extern const char gGameCodeKey_ov031_02249d08[];
extern const char gMakerCodeKey_ov031_02249d10[];
extern const char gUnitCodeKey_ov031_02249d18[];
extern const char gMACAddressKey_ov031_02249d20[];
extern const char gLanguageKey_ov031_02249d28[];
extern const char gBirthDateKey_ov031_02249d30[];
extern const char gDeviceTimeKey_ov031_02249d38[];
extern const char gDeviceNameKey_ov031_02249d40[];
extern const char gSSIDKey_ov031_02249d48[];
extern const char gUserAgentFormat_ov031_02249d50[];
extern const char gUserAgentHeader_ov031_02249d68[];
extern const char gGameCodeHeader_ov031_02249d74[];

// USA: AddLoginInfoToRequest_ov031_022178b4
extern "C" ARM int AddLoginInfoToRequest_ov031_022178b4(void* request, Struct_ov031_02217604_5* loginInfo, int isSSIDIncluded) {
    char versionText[0x24];
    FormatToSizedBuffer_020c7170(versionText, 0x21, gSDKVersionFormat_ov031_02249cd4, 0x3, 1);
    if (AddFormFieldToRequest_ov031_02218604(request, gSDKVersionKey_ov031_02249ce0, versionText, strlen(versionText)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gUserIdKey_ov031_02249ce8, loginInfo->userId_0_, strlen(loginInfo->userId_0_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gPasswordKey_ov031_02249cf0, loginInfo->password_e_, strlen(loginInfo->password_e_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gBSSIDKey_ov031_02249cf8, loginInfo->bssid_41_, strlen(loginInfo->bssid_41_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gAccessPointInfoKey_ov031_02249d00, loginInfo->accessPointInfo_6f_, strlen(loginInfo->accessPointInfo_6f_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gGameCodeKey_ov031_02249d08, loginInfo->gameCode_15_, strlen(loginInfo->gameCode_15_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gMakerCodeKey_ov031_02249d10, loginInfo->makerCode_1a_, strlen(loginInfo->makerCode_1a_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gUnitCodeKey_ov031_02249d18, &loginInfo->unitCode_1d_, strlen(&loginInfo->unitCode_1d_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gMACAddressKey_ov031_02249d20, loginInfo->macAddress_1f_, strlen(loginInfo->macAddress_1f_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gLanguageKey_ov031_02249d28, loginInfo->language_2c_, strlen(loginInfo->language_2c_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gBirthDateKey_ov031_02249d30, loginInfo->birthDate_2f_, strlen(loginInfo->birthDate_2f_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gDeviceTimeKey_ov031_02249d38, loginInfo->deviceTime_34_, strlen(loginInfo->deviceTime_34_)) != 0) return 0;
    if (AddFormFieldToRequest_ov031_02218604(request, gDeviceNameKey_ov031_02249d40, loginInfo->deviceName_7e_, GetWideStringLength_02005aa8(loginInfo->deviceName_7e_)*2) != 0) return 0;
    if (isSSIDIncluded == 1) {
        if (AddFormFieldToRequest_ov031_02218604(request, gSSIDKey_ov031_02249d48, loginInfo->ssid_4e_, strlen(loginInfo->ssid_4e_)) != 0) return 0;
    }
    FormatToSizedBuffer_020c7170(versionText, 0x21, gUserAgentFormat_ov031_02249d50, 0x3, 1);
    if (AddHeaderToRequest_ov031_02218528(request, gUserAgentHeader_ov031_02249d68, versionText) != 0) return 0;
    return AddHeaderToRequest_ov031_02218528(request, gGameCodeHeader_ov031_02249d74, loginInfo->gameCode_15_) == 0;
}
