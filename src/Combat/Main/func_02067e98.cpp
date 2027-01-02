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
extern "C" ARM void ProcessMessageText_02067e98(unsigned char* window, int text) {
    ReleaseMessageTextGlyphs_0206b104(window, text);
    memset(*(void**)(window + 0x48), 0, 0x960);
    unsigned int workBuffer = *(unsigned int*)(window + 0x60);
    unsigned int secondWorkBuffer = *(unsigned int*)(window + 0x64);
    ExpandMessageValueTags_0206831c(window, text, workBuffer);
    NormalizeMessageText_02068418(window, workBuffer, secondWorkBuffer, (window + 0x1000)[0x9dc]);
    ApplyMessageConditionTags_02068f40(window, secondWorkBuffer, workBuffer, (window + 0x1000)[0x9dc]);
    func_02069234(window, workBuffer, secondWorkBuffer, (window + 0x1000)[0x9dc]);
    func_020695f4(window, secondWorkBuffer, workBuffer, (window + 0x1000)[0x9dc]);
    ConvertMessageControlTags_02069fec(window, workBuffer, secondWorkBuffer);
    LoadFirstMessagePage_0206a974((struct Struct_0204500c_3*)window, (const char*)secondWorkBuffer, 0xe3);
    *(int*)(window + 0x9a0) = 5;
}
