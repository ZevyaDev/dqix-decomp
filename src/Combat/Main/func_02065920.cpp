#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif


extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window);
#if defined(jpn)
extern "C" void LoadNextMessagePage_0206b224(void* arg0);
struct Struct_02065920 { unsigned char unknown_0_0_:2; unsigned char isMessageHeld_0_2_:1; };
#else
extern "C" void LoadNextMessagePage_0206b224(void* window, int arg1);
#endif

// USA: UpdateMessageAutoAdvance_02065920
extern "C" ARM void UpdateMessageAutoAdvance_02065920(unsigned char* window, unsigned int numTicks) {
    if (
#if defined(jpn)
        ((Struct_02065920*)(window + 0x17ff))->isMessageHeld_0_2_ != 0
#else
        (window + 0x1000)[0x9d0] != 0
#endif
        || *(int*)(window + (IS_JPN ? 0x870 : 0x9a0)) != 4) return;
    window[(IS_JPN ? 0x7e2 : 0x912)] = 0;
    if (numTicks < (window + 0x1000)[(IS_JPN ? 0x78d : 0x95f)]) {
        (window + 0x1000)[(IS_JPN ? 0x78d : 0x95f)] -= numTicks;
        return;
    }
    (window + 0x1000)[(IS_JPN ? 0x78d : 0x95f)] = 0;
    (window + 0x1000)[(IS_JPN ? 0x7de : 0x9ae)] = 0;
    (window + 0x1000)[(IS_JPN ? 0x7df : 0x9af)] = 0;
    (window + 0x1000)[(IS_JPN ? 0x7fe : 0x9cd)] = 1;
    *(int*)(window + (IS_JPN ? 0xc : 0x40)) = 0;
    *(int*)(window + (IS_JPN ? 0x10 : 0x44)) = 0;
    ReleaseMessageTextGlyphs_0206b104(window);
#if defined(jpn)
    LoadNextMessagePage_0206b224(window);
    *(int*)(window + 0x870) = 5;
#else
    *(int*)(window + (IS_JPN ? 0x870 : 0x9a0)) = 5;
    LoadNextMessagePage_0206b224(window, 5);
#endif
}
