#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_0224f9f0_2 {
    int receivedSecurityType_0_;
    int keyNumber_4_;
};
struct Struct_ov031_0224f7f0 {
    char unknown_0_[0xc];
    int securityType_c_;
    int keyNumber_10_;
};
struct Struct_ov031_0224f884 {
    unsigned int unknown_0_[16];
};
struct Struct_ov031_02220968 {
    unsigned char unknown_0_[5];
};
struct Struct_ov031_02220968_2 {
    unsigned char unknown_0_[13];
};
struct Struct_ov031_02220968_3 {
    unsigned char unknown_0_[16];
};
union Struct_ov031_0224f804 {
    unsigned char unknown_0_[0x20];
    Struct_ov031_02220968 fiveByteKey_0_;
    Struct_ov031_02220968_2 thirteenByteKey_0_;
    Struct_ov031_02220968_3 sixteenByteKey_0_;
};
union Struct_ov031_02220968_4 {
    char text_0_[0x21];
    Struct_ov031_02220968 fiveByteKey_0_;
    Struct_ov031_02220968_2 thirteenByteKey_0_;
    Struct_ov031_02220968_3 sixteenByteKey_0_;
};

extern char gSimpleStartResult_ov031_0224f7dc[];
extern char data_ov031_0224f9c4[];
extern Struct_ov031_0224f9f0_2 data_ov031_0224f9f0;
extern Struct_ov031_0224f7f0 data_ov031_0224f7f0;
extern char data_ov031_0224fa28[4][0x28];
extern Struct_ov031_0224f804 data_ov031_0224f804[4];
extern Struct_ov031_0224f884 data_ov031_0224f884;
struct Struct_ov031_0224fac0_2 {
    char longKey_0_[0x40];
    int unknown_40_;
    int unknown_44_;
};
extern Struct_ov031_0224fac0_2 data_ov031_0224fac0;
extern "C" void func_ov031_022208b4(Struct_ov031_0224f804* arg0, const char* arg1, int arg2);

// USA: BuildSimpleStartResult_ov031_02220968
extern "C" THUMB int BuildSimpleStartResult_ov031_02220968() {
    int resultCode = 1;
    strcpy(gSimpleStartResult_ov031_0224f7dc, data_ov031_0224f9c4);
    switch (data_ov031_0224f9f0.receivedSecurityType_0_) {
    case 0:
        data_ov031_0224f7f0.securityType_c_ = 0;
        break;
    case 1: {
        if (data_ov031_0224f9f0.keyNumber_4_ == 0) {
            resultCode = -7;
            break;
        }
        data_ov031_0224f7f0.keyNumber_10_ = data_ov031_0224f9f0.keyNumber_4_;
        Struct_ov031_02220968_4 keyText;
        const Struct_ov031_02220968_4* keyTextSource;
        const char (*receivedKeyText)[0x28] = data_ov031_0224fa28;
        Struct_ov031_0224f804* resultKey = data_ov031_0224f804;
        int keyIndex = 0;
        keyTextSource = &keyText;
        do {
            memcpy(keyText.text_0_, *receivedKeyText, 0x20);
            keyText.text_0_[0x20] = 0;
            switch (strlen(keyText.text_0_)) {
            case 0:
                break;
            case 5:
                data_ov031_0224f7f0.securityType_c_ = 1;
                resultKey->fiveByteKey_0_ = keyTextSource->fiveByteKey_0_;
                break;
            case 10:
                data_ov031_0224f7f0.securityType_c_ = 1;
                func_ov031_022208b4(resultKey, keyTextSource->text_0_, 10);
                break;
            case 13:
                data_ov031_0224f7f0.securityType_c_ = 2;
                resultKey->thirteenByteKey_0_ = keyTextSource->thirteenByteKey_0_;
                break;
            case 26:
                data_ov031_0224f7f0.securityType_c_ = 2;
                func_ov031_022208b4(resultKey, keyTextSource->text_0_, 26);
                break;
            case 16:
                data_ov031_0224f7f0.securityType_c_ = 3;
                resultKey->sixteenByteKey_0_ = keyTextSource->sixteenByteKey_0_;
                break;
            case 32:
                data_ov031_0224f7f0.securityType_c_ = 3;
                func_ov031_022208b4(resultKey, keyTextSource->text_0_, 32);
                break;
            default:
                resultCode = -7;
                break;
            }
            receivedKeyText++;
            resultKey++;
            keyIndex++;
        } while (keyIndex < 4);
        break;
    }
    case 2:
        data_ov031_0224f7f0.securityType_c_ = 4;
        __memcpy(&data_ov031_0224f884, data_ov031_0224fac0.longKey_0_, sizeof(data_ov031_0224f884));
        break;
    case 3:
        data_ov031_0224f7f0.securityType_c_ = 5;
        __memcpy(&data_ov031_0224f884, data_ov031_0224fac0.longKey_0_, sizeof(data_ov031_0224f884));
        break;
    default:
        resultCode = -7;
        break;
    }
    return resultCode;
}
