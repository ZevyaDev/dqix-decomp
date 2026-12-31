#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4 {
    int unknown_0_;
    int unknown_4_;
};

struct Struct_0201f040_3;

extern int gEventListScriptOpcodes_020f0b80;

struct Struct_02108d70_4 {
    short unknown_0_;
    unsigned short unknown_2_;
    short unknown_4_;
    unsigned short unknown_6_;
    char unknown_8_[0xc - 0x8];
    int unknown_c_;
    char unknown_10_[0x18 - 0x10];
    int unknown_18_;
    char unknown_1c_[0x20 - 0x1c];
    int unknown_20_;
};
extern struct Struct_02108d70_4 gEventListScriptContext_02108d70;

struct Struct_02071488 {
    unsigned char unknown_0_;
    unsigned char storyStep_1_;
    char unknown_2_[2];
    unsigned char unknown_4_;
    unsigned char hasPosition_5_;
    unsigned char isSentToGuests_6_;
    unsigned char unknown_7_;
    unsigned char isQuestEvent_8_;
    char unknown_9_[3];
    unsigned short syncEventId_c_;
    unsigned short zoneId_e_;
    char unknown_10_[0x46 - 0x10];
    short doneFlagOffset_46_;
};

// USA: func_02071488
extern "C" ARM int func_02071488(struct Struct_02013fb4* arg0, int arg1, int arg2, struct Struct_02071488* arg3) {
    char var0[0x430];

    gEventListScriptContext_02108d70.unknown_20_ = (int)arg3;
    gEventListScriptContext_02108d70.unknown_18_ = arg2;
    gEventListScriptContext_02108d70.unknown_c_ = 0;
    gEventListScriptContext_02108d70.unknown_4_ = 0;

    ((Script*)((struct Struct_0201f040*)var0))->Initialize();
    ((Script*)((struct Struct_0201f040*)var0))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gEventListScriptOpcodes_020f0b80);
    ((Script*)((struct Struct_0201f040_2*)var0))->Load(arg0, arg1);
    ((Script*)((struct Struct_0201f040_3*)var0))->Execute();

    arg3->unknown_7_ = 0;
    arg3->isQuestEvent_8_ = 0;
    if (arg2 >= 0x5208 && arg2 < 0x9c40) {
        arg3->unknown_7_ = 1;
        if (arg3->doneFlagOffset_46_ >= 0) {
            arg3->doneFlagOffset_46_ = arg3->doneFlagOffset_46_ + gEventListScriptContext_02108d70.unknown_2_;
        }
    } else if (arg2 >= 0x9c40) {
        arg3->isQuestEvent_8_ = 1;
        if (arg3->doneFlagOffset_46_ >= 0) {
            arg3->doneFlagOffset_46_ = arg3->doneFlagOffset_46_ + gEventListScriptContext_02108d70.unknown_6_;
        }
    }

    return gEventListScriptContext_02108d70.unknown_c_;
}
