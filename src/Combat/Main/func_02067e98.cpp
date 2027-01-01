#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window, int arg1);
extern "C" void ExpandMessageValueTags_0206831c(void* window, int text, unsigned int outText);
extern "C" void NormalizeMessageText_02068418(void* window, unsigned int text, unsigned int outText, unsigned char font);
extern "C" void ApplyMessageConditionTags_02068f40(void* window, unsigned int text, unsigned int outText, unsigned char font);
extern "C" void func_02069234(void* arg0, unsigned int arg1, unsigned int arg2, unsigned char arg3);
extern "C" void func_020695f4(void* arg0, unsigned int arg1, unsigned int arg2, unsigned char arg3);
extern "C" void ConvertMessageControlTags_02069fec(void* window, unsigned int text, unsigned int outText);

struct Struct_0204500c_3;
extern "C" void LoadFirstMessagePage_0206a974(struct Struct_0204500c_3* window, const char* text, int wrapWidth);

// USA: ProcessMessageText_02067e98
extern "C" ARM void ProcessMessageText_02067e98(unsigned char* arg0, int arg1) {
    ReleaseMessageTextGlyphs_0206b104(arg0, arg1);
    memset(*(void**)(arg0 + 0x48), 0, 0x960);
    unsigned int var0 = *(unsigned int*)(arg0 + 0x60);
    unsigned int var1 = *(unsigned int*)(arg0 + 0x64);
    ExpandMessageValueTags_0206831c(arg0, arg1, var0);
    NormalizeMessageText_02068418(arg0, var0, var1, (arg0 + 0x1000)[0x9dc]);
    ApplyMessageConditionTags_02068f40(arg0, var1, var0, (arg0 + 0x1000)[0x9dc]);
    func_02069234(arg0, var0, var1, (arg0 + 0x1000)[0x9dc]);
    func_020695f4(arg0, var1, var0, (arg0 + 0x1000)[0x9dc]);
    ConvertMessageControlTags_02069fec(arg0, var0, var1);
    LoadFirstMessagePage_0206a974((struct Struct_0204500c_3*)arg0, (const char*)var1, 0xe3);
    *(int*)(arg0 + 0x9a0) = 5;
}
