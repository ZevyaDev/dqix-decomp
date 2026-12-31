#include <globaldefs.h>
#include "std_library_functions.h"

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

extern char gMaskedAccessPointSSID_ov031_0224b180[];

// USA: func_ov031_0221fd18
extern "C" THUMB int func_ov031_0221fd18(Struct_ov031_0221fd18* arg0, Struct_ov031_0221fd18* arg1, unsigned int* arg2) {
    int var0 = 0;
    int var1 = 0;
    int var2;
    int var3;
    unsigned int var4;
    unsigned int var5;
    unsigned int var6;
    Struct_ov031_0221fd18_2* var7 = arg0->accessPoints_4_;
    Struct_ov031_0221fd18_2* var8 = arg1->accessPoints_4_;

    for (var5 = 0; var5 < arg0->accessPointCount_0_; var5++) {
        char var9[0x22] = {0};
        memcpy(var9, var7->ssid_4_, 0x20);
        var9[var7->ssidLength_0_] = 0;
        var4 = arg1->accessPointCount_0_;
        var6 = 0;
        if (var6 < var4) {
            unsigned int var10 = var7->ssidLength_0_;
            do {
                if (var10 == 0 || var10 > 0x20) {
                    break;
                }
                if (var10 == 1 && (var7->ssid_4_[0] == 0 || var7->ssid_4_[0] == ' ')) {
                    break;
                }
                if (memcmp(var9, var8->ssid_4_, strlen(var9)) == 0 &&
                    memcmp(var7->macAddress_28_, var8->macAddress_28_, 6) == 0 &&
                    var7->isEncrypted_2e_ != var8->isEncrypted_2e_ && var7->isEncrypted_2e_ == 0) {
                    var0 = 1;
                    break;
                }
                var8++;
            } while (++var6 < var4);
        }
        if (var0) {
            break;
        }
        var7++;
        var8 = arg1->accessPoints_4_;
    }
    if (!var0) {
        char var11[0x22] = {0};
        var2 = 0;
        var3 = 0;
        var7 = arg0->accessPoints_4_;
        var8 = arg1->accessPoints_4_;
        for (var6 = 0; var6 < arg1->accessPointCount_0_; var6++) {
            memcpy(var11, var8->ssid_4_, 0x20);
            var11[var8->ssidLength_0_] = 0;
            if (memcmp(var11, gMaskedAccessPointSSID_ov031_0224b180, strlen(gMaskedAccessPointSSID_ov031_0224b180)) == 0 &&
                var8->isEncrypted_2e_ == 0) {
                var3 = 1;
                break;
            }
            var8++;
        }
        for (var5 = 0; var5 < arg0->accessPointCount_0_; var5++) {
            memcpy(var11, var7->ssid_4_, 0x20);
            var11[var7->ssidLength_0_] = 0;
            if (strlen(var11) == strlen(gMaskedAccessPointSSID_ov031_0224b180) &&
                memcmp(var11, gMaskedAccessPointSSID_ov031_0224b180, strlen(gMaskedAccessPointSSID_ov031_0224b180)) == 0 &&
                var7->isEncrypted_2e_ == 0) {
                var2 = 1;
                break;
            }
            var7++;
        }
        if (var2 && !var3) {
            var0 = 1;
        }
    }
    if (var0) {
        *arg2 = var5;
        var1 = 1;
    }
    return var1;
}
