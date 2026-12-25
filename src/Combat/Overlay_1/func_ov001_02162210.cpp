#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" unsigned short GetSecondEventId_ov017_021bbc04(void* eventTask);
extern "C" void SetNextEventId_ov017_021bbbec(void* eventTask, unsigned short nextEventId);
extern "C" void SetSecondEventId_ov017_021bbbf8(void* eventTask, unsigned short secondEventId);

// USA: func_ov001_02162210
extern "C" ARM int func_ov001_02162210(void) {
#if defined(jpn)
    enum { Enum_ov001_02162210_1844 = 0x524 };
#else
    enum { Enum_ov001_02162210_1844 = 0x734 };
#endif
    unsigned char* var0 = (unsigned char*)GetGameResources();
    void* var1 = *(void**)(var0 + 0x3000 + Enum_ov001_02162210_1844);
    unsigned short var2 = GetSecondEventId_ov017_021bbc04(var1);
    if (var2 != 0) {
        SetNextEventId_ov017_021bbbec(var1, var2);
        SetSecondEventId_ov017_021bbbf8(var1, 0);
    }
    return 1;
}
