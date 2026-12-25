#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(int value);
extern "C" void SetNextEventId_ov017_021bbbec(void* eventTask, unsigned short nextEventId);

// USA: func_ov001_0215f9dc
extern "C" ARM int func_ov001_0215f9dc(int arg0) {
#if defined(jpn)
    enum { Enum_ov001_0215f9dc_1844 = 0x524 };
#else
    enum { Enum_ov001_0215f9dc_1844 = 0x734 };
#endif
	void* var0 = *(void**)((char*)GetGameResources() + 0x3000 + Enum_ov001_0215f9dc_1844);
	SetNextEventId_ov017_021bbbec(var0, (unsigned short)GetScriptValueAsInt_ov017_021d60f4(arg0));
	return 1;
}
