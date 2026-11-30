#include <globaldefs.h>
#include "Resource/Brightness.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int func_0202b900(void* arg0, void* arg1);
struct LocalWireless_0202bad4_2;
struct FoundHost_0202bad4;
extern "C" int GetFoundHostCount_0202bae4(void* wireless);
extern "C" struct FoundHost_0202bad4* GetFoundHost_0202bad4(struct LocalWireless_0202bad4_2* wireless, int hostIndex);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void* func_020d6c00(void);
extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" void func_020939dc(void* arg0);
extern "C" void QueueNotice_02094030(int*, short, short, signed char);
extern "C" void SetLoadingIndicator_020daf9c(int isShown, int isFadeWaitSkipped, int isScreenBlanked, int isMainScreenForced);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);

// USA: func_ov017_021aef80
extern "C" ARM unsigned char func_ov017_021aef80(void* arg0) {
    GameResources* var0 = GetGameResources();
    void* var1 = func_0202ae18();
    int var2 = func_0202b900(var1, (char*)arg0 + 9);
    int var3;
    for (var3 = 0; var3 < 6; var3++);

    if (var2 >= 0) {
        int var4 = GetFoundHostCount_0202bae4(var1);
        int var5;
        for (var5 = 0; var5 < var4; var5++) {
            struct FoundHost_0202bad4* var6 = GetFoundHost_0202bad4((struct LocalWireless_0202bad4_2*)var1, var5);
            if (var6 != NULL) {
                int var7;
                for (var7 = 0; var7 < 6; var7++);
                memcmp((char*)var6 + 4, (char*)arg0 + 9, 6);
            }
        }
    }

    if (var2 < 0) {
        ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0x8020);
        int* var8 = GetNoticeQueue_020936f8();
        func_020939dc(var8);
        QueueNotice_02094030(var8, 4, -1, 0);
        return 3;
    }

    SetFlags00(var0, 0x40);
    *(short*)((char*)arg0 + 0x12) = 0;
    SetLoadingIndicator_020daf9c(1, 1, 0, 1);
    SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x800000);
    return 1;
}
