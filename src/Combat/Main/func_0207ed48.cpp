#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
struct Struct_0207ed48 {
    void* pTextIds_0_;
    void* pHorizontalLineYs_4_;
    short windowId_8_;
    short tileX_a_;
    short tileY_c_;
    short width_e_;
    short height_10_;
    unsigned char unknown_12_0_:4;
    unsigned char unknown_12_4_:4;
    unsigned char textCount_13_, horizontalLineCount_14_, flags_15_;
};
struct Struct_0207f018;
struct Struct_02108ed8 { SafeAllocator* unknown_0_; Struct_0207f018* unknown_4_; };
extern Struct_02108ed8 gMenuLayoutWindowScriptContext_02108ed8;
extern "C" void AppendMenuLayoutWindowEntry_0207f018(Struct_0207f018*, Struct_0207ed48*);
// USA: RunAppendMenuLayoutWindowEntryCommand_0207ed48
extern "C" ARM int RunAppendMenuLayoutWindowEntryCommand_0207ed48(Script::Parameter* params) {
    Struct_0207ed48 windowEntry;
    windowEntry.pTextIds_0_ = 0;
    windowEntry.pHorizontalLineYs_4_ = 0;
    windowEntry.windowId_8_ = -1;
    windowEntry.tileY_c_ = 0;
    windowEntry.tileX_a_ = 0;
    windowEntry.height_10_ = 0;
    windowEntry.width_e_ = 0;
    windowEntry.unknown_12_0_ = 0;
    windowEntry.unknown_12_4_ = 0;
    windowEntry.textCount_13_ = 0;
    windowEntry.horizontalLineCount_14_ = 0;
    windowEntry.flags_15_ = 0;
    windowEntry.windowId_8_ = params[0].ToInt();
    windowEntry.tileX_a_ = params[1].ToInt();
    windowEntry.tileY_c_ = params[2].ToInt();
    windowEntry.width_e_ = params[3].ToInt();
    windowEntry.height_10_ = params[4].ToInt();
    windowEntry.unknown_12_0_ = params[5].ToInt();
    windowEntry.unknown_12_4_ = (unsigned char)params[6].ToInt() == 0;
    windowEntry.textCount_13_ = params[7].ToInt();
    windowEntry.horizontalLineCount_14_ = params[8].ToInt();
    if (windowEntry.textCount_13_) windowEntry.pTextIds_0_ = gMenuLayoutWindowScriptContext_02108ed8.unknown_0_->Allocate(windowEntry.textCount_13_ * 4);
    if (windowEntry.horizontalLineCount_14_) windowEntry.pHorizontalLineYs_4_ = gMenuLayoutWindowScriptContext_02108ed8.unknown_0_->Allocate(windowEntry.horizontalLineCount_14_ * 4);
    AppendMenuLayoutWindowEntry_0207f018(gMenuLayoutWindowScriptContext_02108ed8.unknown_4_, &windowEntry);
    return 1;
}
