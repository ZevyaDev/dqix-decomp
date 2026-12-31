#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x371c
#define REGION_OFFSET_1 0x47e
#else
#define REGION_OFFSET_0 0x3760
#define REGION_OFFSET_1 0x43e
#endif

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: SetMemberCommandLocked_ov000_02162b70
extern "C" ARM void SetMemberCommandLocked_ov000_02162b70(void* battleScene, int memberIndex, unsigned char isCommandLocked) {
	void* panel = FindPartyMemberPanel_ov000_02161318((char*)battleScene + REGION_OFFSET_0, memberIndex);
	if (panel != 0) {
		*((unsigned char*)panel + REGION_OFFSET_1) = isCommandLocked;
	}
}
