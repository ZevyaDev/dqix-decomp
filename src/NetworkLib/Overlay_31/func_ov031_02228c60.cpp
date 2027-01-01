#include <globaldefs.h>

extern "C" void* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" void GetMACAddress_020c99ac(void* macAddress);
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);
extern "C" void WidenTextTo16Bit_ov031_0223dd60(void*, const void*, int);
extern "C" void DrawTextInBox_ov031_0223c980(void* textLayer, int x, int y, int width, int height, int color, int drawFlags, void* text);
extern "C" void UnpackWifiCredentials_ov031_0221ae00(void* credentials);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);

extern const char gMACAddressTextFormat_ov031_0224b8ac[];
extern const char gWifiConnectionIdTextFormat_ov031_0224b8cc[];
extern const char gEmptyWifiConnectionIdText_ov031_0224b8e0[];

struct Struct_ov031_02228c60 {
    unsigned long long userId_0_;
    unsigned long long unknown_8_;
    unsigned short unknown_10_;
    unsigned short unknown_12_;
};

// USA: DrawMACAddressAndWifiConnectionId_ov031_02228c60
extern "C" ARM void DrawMACAddressAndWifiConnectionId_ov031_02228c60(void) {
    void* textLayer;
    Struct_ov031_02228c60 credentials;
    unsigned long long remainingUserId;
    unsigned int connectionIdGroups[4];
    int i;
    unsigned short wideText[20];
    char formattedText[20];
    unsigned char macAddress[6] __attribute__((aligned(4)));

    textLayer = OpenScreenTextLayer_ov031_0223c560(0, 0);
    GetMACAddress_020c99ac(macAddress);
    FormatToSizedBuffer_020c7170(formattedText, 20, gMACAddressTextFormat_ov031_0224b8ac, macAddress[0], macAddress[1], macAddress[2], macAddress[3], macAddress[4], macAddress[5]);
    WidenTextTo16Bit_ov031_0223dd60(wideText, formattedText, 20);
    DrawTextInBox_ov031_0223c980(textLayer, 8, 0x40, 0xf0, 0x1c, 2, 0x480, wideText);

    UnpackWifiCredentials_ov031_0221ae00(&credentials);
    remainingUserId = credentials.userId_0_;
    if (remainingUserId != 0) {
        connectionIdGroups[3] = (remainingUserId % 10) * 1000;
        remainingUserId /= 10;
        i = 0;
        do {
            connectionIdGroups[2 - i] = remainingUserId % 10000;
            remainingUserId /= 10000;
            i++;
        } while (i < 3);
        FormatToSizedBuffer_020c7170(formattedText, 20, gWifiConnectionIdTextFormat_ov031_0224b8cc, connectionIdGroups[0], connectionIdGroups[1], connectionIdGroups[2], connectionIdGroups[3]);
        WidenTextTo16Bit_ov031_0223dd60(wideText, formattedText, 20);
    } else {
        FormatToSizedBuffer_020c7170(formattedText, 20, gEmptyWifiConnectionIdText_ov031_0224b8e0);
        WidenTextTo16Bit_ov031_0223dd60(wideText, formattedText, 20);
    }
    DrawTextInBox_ov031_0223c980(textLayer, 8, 0x78, 0xf0, 0x1c, 2, 0x480, wideText);
    MarkTextLayerForUpload_ov031_0223caec(textLayer);
}
