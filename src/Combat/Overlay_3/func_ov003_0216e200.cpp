#include <globaldefs.h>
#include "Resource/Brightness.h"

#if defined(jpn)
enum { Enum_ov003_0216e200_92 = 0x28 };
#else
enum { Enum_ov003_0216e200_92 = 0x5c };
#endif

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void RefreshGuestListPages_ov003_02170898(void* guestList);
extern "C" void SortGuestList_ov003_02170688(void* guestList);
extern "C" void SaveMainBGControl_02074af4(void* save);
extern "C" void Set3DClearColorAndDepth_020c5588(int color, int alpha, int depth, int polygonId, int isFogEnabled);

// USA: PrepareGuestList_ov003_0216e200
extern "C" ARM void PrepareGuestList_ov003_0216e200(char* guestList) {
	if (*(signed char*)(guestList + 0x2) != 0) return;

	int messageWindow = GetMessageWindow_020421a0();
	*(int*)(guestList + 0x18) = *(int*)(messageWindow + Enum_ov003_0216e200_92);
	RefreshGuestListPages_ov003_02170898(guestList);
	SortGuestList_ov003_02170688(guestList);
	SaveMainBGControl_02074af4(guestList + 0x48);

	volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
	*(int*)(guestList + 0x5c) = (*displayControl & 0x1f00) >> 8;
	*displayControl = (*displayControl & ~0x1f00) | 0x700;

	*(int*)(guestList + 0x174) = GetFlags04(GetGameResources());
	Set3DClearColorAndDepth_020c5588(0, 0, 0x7fff, 0, 0);
	*(unsigned char*)(guestList + 0x1) = 1;
	*(unsigned char*)(guestList + 0x2) = 0;
	*(int*)(guestList + 0x16c) = 0;
}
