#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };
extern "C" void* GetMenuLayoutWindowEntryByIndex_0207f100(unsigned char* windowEntries, short index);

struct Struct_0207eef8 {
    unsigned char unknown_0_[4];
    unsigned short* pHorizontalLineYs_4_;
    unsigned char unknown_8_[0xc];
    unsigned char horizontalLineCount_14_;
};
struct Struct_0207eef8_2 {
    struct Struct_0207eef8* unknown_0_;
    short count_4_;
    short unknown_6_;
};
extern void* gMenuLayoutWindowScriptContext_02108ed8[2];

// USA: RunSetMenuLayoutWindowHorizontalLineYsCommand_0207eef8
extern "C" ARM int RunSetMenuLayoutWindowHorizontalLineYsCommand_0207eef8(struct Struct_0201c1c8* params) {
    struct Struct_0207eef8_2* windowEntries = (struct Struct_0207eef8_2*)gMenuLayoutWindowScriptContext_02108ed8[1];
    struct Struct_0207eef8* windowEntry = (struct Struct_0207eef8*)GetMenuLayoutWindowEntryByIndex_0207f100((unsigned char*)windowEntries, (short)(windowEntries->count_4_ - 1));
    unsigned short* horizontalLineYs = windowEntry->pHorizontalLineYs_4_;
    unsigned char i = 0;
    while (i < windowEntry->horizontalLineCount_14_) {
        horizontalLineYs[i] = (unsigned short)((Script::Parameter*)params)->ToInt();
        params++;
        i++;
    }
    return 1;
}
