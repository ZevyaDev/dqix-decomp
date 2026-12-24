#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0207f158 {
    int unknown_0_;
    short unknown_4_;
    short unknown_6_;
    short unknown_8_;
    short unknown_a_;
    short unknown_c_;
    short unknown_e_;
    short unknown_10_;
    unsigned char unknown_12_;
    unsigned char unknown_13_0_ : 4;
    unsigned char unknown_13_4_ : 4;
    unsigned char unknown_14_0_ : 2;
    unsigned char unknown_14_2_ : 6;
    unsigned char unknown_15_[3];
    short unknown_18_;
    short unknown_1a_;
    short unknown_1c_;
    short unknown_1e_;
    short unknown_20_;
    short unknown_22_;
    short unknown_24_;
    short unknown_26_;
    short unknown_28_;
    unsigned char unknown_2a_;
    unsigned char unknown_2b_;
    unsigned char unknown_2c_;
    unsigned char unknown_2d_;
};
struct Struct_0207f158_2;
extern "C" void AppendMenuLayoutTextEntry_0207f5d0(Struct_0207f158_2*, Struct_0207f158*);
extern void* gMenuLayoutTextScriptContext_02108ee0[2];

// USA: RunAppendMenuLayoutTextEntryCommand_0207f158
extern "C" ARM int RunAppendMenuLayoutTextEntryCommand_0207f158(Script::Parameter* params) {
    Struct_0207f158 textEntry;
    textEntry.unknown_0_ = 0;
    textEntry.unknown_4_ = -1;
    textEntry.unknown_8_ = 0;
    textEntry.unknown_6_ = 0;
    textEntry.unknown_c_ = 0;
    textEntry.unknown_a_ = 0;
    textEntry.unknown_e_ = -1;
    textEntry.unknown_10_ = -1;
    textEntry.unknown_12_ = 0;
    textEntry.unknown_13_0_ = 10;
    textEntry.unknown_13_4_ = 0;
    textEntry.unknown_14_0_ = 0;
    textEntry.unknown_14_2_ = 3;
    textEntry.unknown_18_ = -1;
    textEntry.unknown_1c_ = -1;
    textEntry.unknown_20_ = -1;
    textEntry.unknown_24_ = -1;
    textEntry.unknown_28_ = 0;
    textEntry.unknown_2a_ = 0;
#if !defined(jpn)
    textEntry.unknown_2b_ = 0;
    textEntry.unknown_2c_ = 0;
#endif
    textEntry.unknown_4_ = params[0].ToInt();
    textEntry.unknown_6_ = params[1].ToInt();
    textEntry.unknown_8_ = params[2].ToInt();
    textEntry.unknown_12_ = params[3].ToInt();
    switch (textEntry.unknown_12_) {
    case 0:
        textEntry.unknown_13_0_ = params[4].ToInt();
        textEntry.unknown_13_4_ = params[5].ToInt();
        textEntry.unknown_e_ = params[6].ToInt();
        break;
    case 1:
        textEntry.unknown_a_ = params[4].ToInt();
        textEntry.unknown_c_ = params[5].ToInt();
        textEntry.unknown_13_4_ = params[6].ToInt();
        break;
    case 2:
        textEntry.unknown_13_0_ = params[4].ToInt();
        textEntry.unknown_13_4_ = params[5].ToInt();
        textEntry.unknown_e_ = params[6].ToInt();
        textEntry.unknown_10_ = params[7].ToInt();
        break;
    case 3:
        textEntry.unknown_13_0_ = params[4].ToInt();
        textEntry.unknown_13_4_ = params[5].ToInt();
        textEntry.unknown_e_ = params[6].ToInt();
        textEntry.unknown_14_0_ = params[7].ToInt();
        textEntry.unknown_14_2_ = params[8].ToInt();
        textEntry.unknown_10_ = params[9].ToInt();
        break;
    case 4:
        textEntry.unknown_13_0_ = params[4].ToInt();
        textEntry.unknown_13_4_ = params[5].ToInt();
        break;
    case 5:
        textEntry.unknown_13_0_ = params[4].ToInt();
        textEntry.unknown_13_4_ = params[5].ToInt();
        textEntry.unknown_14_0_ = params[6].ToInt();
        textEntry.unknown_14_2_ = params[7].ToInt();
        textEntry.unknown_10_ = params[8].ToInt();
        break;
    }
    AppendMenuLayoutTextEntry_0207f5d0((Struct_0207f158_2*)gMenuLayoutTextScriptContext_02108ee0[1], &textEntry);
    return 1;
}
