#include <globaldefs.h>

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
enum { Enum_ov003_02158184_505 = 0x1f5 };
enum { Enum_ov003_02158184_504 = 0x1f4 };
#else
enum { Enum_ov003_02158184_505 = 0x1f9 };
enum { Enum_ov003_02158184_504 = 0x1f8 };
#endif

extern "C" int IsVocationDisplayClosed_ov003_021538e0(void*);
extern "C" void* func_020d6c00(void);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void RestartMapDisplay_020dc2d0(int);
extern "C" void StartClosingVocationDisplay_ov003_02153874(void* vocationDisplay);

// USA: UpdateAbbeyVocationDisplayClosing_ov003_02158184
extern "C" ARM void UpdateAbbeyVocationDisplayClosing_ov003_02158184(void* abbey) {
    unsigned char* abbeyView = (unsigned char*)abbey;
    unsigned char step = *(unsigned char*)(abbeyView + Enum_ov003_02158184_505);
    void* vocationDisplay = *(void**)(abbeyView + 4);

    if (step == 0) {
        signed char memberIndex = *(signed char*)((char*)vocationDisplay + 0x59);
        int var4 = 0;
        if (memberIndex < 0) goto check;
        if (memberIndex <= 3) var4 = 1;
    check:
        if (!var4) {
            *(unsigned char*)(abbeyView + Enum_ov003_02158184_504) = 7;
            return;
        }
        *(signed char*)((char*)vocationDisplay + 0x59) = -1;
        StartClosingVocationDisplay_ov003_02153874(vocationDisplay);
        *(unsigned char*)(abbeyView + Enum_ov003_02158184_505) = *(unsigned char*)(abbeyView + Enum_ov003_02158184_505) + 1;
        return;
    }
    if (step != 1) return;
    if (IsVocationDisplayClosed_ov003_021538e0(vocationDisplay) == 0) return;

    ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 1);
    RestartMapDisplay_020dc2d0(0);
    *(unsigned char*)(abbeyView + Enum_ov003_02158184_504) = 7;
}
