#include <globaldefs.h>

struct Struct_ov031_02249408 {
    char accessPointInfoNumberText_0_[2];
    char unknown_2_;
    char unknown_3_;
    unsigned char infoTextRemainder_4_[9];
};

struct Struct_ov031_02290e4c {
    int accessPointInfoNumber_0_;
    int infoTextDigit_4_;
    char infoTextRemainder_8_[10];
    char unknown_12_[33];
    unsigned char unknown_33_[6];
    unsigned char unknown_39_[3];
};

extern Struct_ov031_02249408 gAccessPointInfoTemplate_ov031_02249408;
Struct_ov031_02290e4c gDownloadAccessPointRecord_ov031_02290e4c;
extern "C" int FillConnectedAccessPointRecord_ov031_02212274(void* accessPointRecord);
extern "C" void WriteDecimalDigits_ov031_0223fb98(char* outText, unsigned int value);
extern "C" void Memcpy_ov031_0223fb74(void* destination, const void* source, unsigned int length);
extern "C" int EncodeBase64_ov031_0223e454(unsigned char* outText, const signed char* sourceBytes, int remainingLength);

// USA: func_ov031_0223e8d4
extern "C" ARM int func_ov031_0223e8d4(unsigned char* arg0) {
    Struct_ov031_02249408 var0 = gAccessPointInfoTemplate_ov031_02249408;
    if (FillConnectedAccessPointRecord_ov031_02212274(&gDownloadAccessPointRecord_ov031_02290e4c)) {
        int var1 = gDownloadAccessPointRecord_ov031_02290e4c.accessPointInfoNumber_0_;
        if (var1 >= 0 && var1 < 10)
            var0.accessPointInfoNumberText_0_[1] = var1 + '0';
        else if (var1 >= 10 && var1 < 100)
            WriteDecimalDigits_ov031_0223fb98(var0.accessPointInfoNumberText_0_, var1);
        if (gDownloadAccessPointRecord_ov031_02290e4c.accessPointInfoNumber_0_ == 4 || gDownloadAccessPointRecord_ov031_02290e4c.accessPointInfoNumber_0_ == 8) {
            var1 = gDownloadAccessPointRecord_ov031_02290e4c.infoTextDigit_4_;
            if (var1 >= 0 && var1 < 10)
                var0.unknown_3_ = var1 + '0';
            Memcpy_ov031_0223fb74(var0.infoTextRemainder_4_, gDownloadAccessPointRecord_ov031_02290e4c.infoTextRemainder_8_, 9);
        }
        EncodeBase64_ov031_0223e454(arg0, (const signed char*)&var0, sizeof(var0));
        return 1;
    }
    return 0;
}
