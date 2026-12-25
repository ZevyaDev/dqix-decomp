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
    unsigned long long unknown_0_;
    unsigned long long unknown_8_;
    unsigned short unknown_10_;
    unsigned short unknown_12_;
};

// USA: func_ov031_02228c60
extern "C" ARM void func_ov031_02228c60(void) {
    void* var0;
    Struct_ov031_02228c60 var1;
    unsigned long long var2;
    unsigned int var3[4];
    int var4;
    unsigned short var5[20];
    char var6[20];
    unsigned char var7[6] __attribute__((aligned(4)));

    var0 = OpenScreenTextLayer_ov031_0223c560(0, 0);
    GetMACAddress_020c99ac(var7);
    FormatToSizedBuffer_020c7170(var6, 20, gMACAddressTextFormat_ov031_0224b8ac, var7[0], var7[1], var7[2], var7[3], var7[4], var7[5]);
    WidenTextTo16Bit_ov031_0223dd60(var5, var6, 20);
    DrawTextInBox_ov031_0223c980(var0, 8, 0x40, 0xf0, 0x1c, 2, 0x480, var5);

    UnpackWifiCredentials_ov031_0221ae00(&var1);
    var2 = var1.unknown_0_;
    if (var2 != 0) {
        var3[3] = (var2 % 10) * 1000;
        var2 /= 10;
        var4 = 0;
        do {
            var3[2 - var4] = var2 % 10000;
            var2 /= 10000;
            var4++;
        } while (var4 < 3);
        FormatToSizedBuffer_020c7170(var6, 20, gWifiConnectionIdTextFormat_ov031_0224b8cc, var3[0], var3[1], var3[2], var3[3]);
        WidenTextTo16Bit_ov031_0223dd60(var5, var6, 20);
    } else {
        FormatToSizedBuffer_020c7170(var6, 20, gEmptyWifiConnectionIdText_ov031_0224b8e0);
        WidenTextTo16Bit_ov031_0223dd60(var5, var6, 20);
    }
    DrawTextInBox_ov031_0223c980(var0, 8, 0x78, 0xf0, 0x1c, 2, 0x480, var5);
    MarkTextLayerForUpload_ov031_0223caec(var0);
}
