#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_0217fcc4_1096 = 0x488 };
#else
enum { Enum_ov000_0217fcc4_1096 = 0x448 };
#endif

// USA: DeactivatePartyMemberPanelMenus_ov000_0217fcc4
extern "C" ARM void DeactivatePartyMemberPanelMenus_ov000_0217fcc4(void* battleUI, int memberIndex) {
    if (memberIndex < 0) {
        int i;
        for (i = 0; i < 4; i++) {
            signed char panelIndex = *((signed char*)battleUI + i + 0x6c);
            void* panel = (char*)battleUI + 0x158 + 0x800 + panelIndex * Enum_ov000_0217fcc4_1096;
            if (*(int*)((char*)panel + 0x4c) >= 0) {
                unsigned char flags = *((unsigned char*)panel + 0x24);
                flags &= ~1;
                *((unsigned char*)panel + 0x24) = flags;
            }
        }
        return;
    }
    int i;
    for (i = 0; i < 4; i++) {
        signed char panelIndex = *((signed char*)battleUI + i + 0x6c);
        void* panel = (char*)battleUI + 0x158 + 0x800 + panelIndex * Enum_ov000_0217fcc4_1096;
        if (memberIndex == *(int*)((char*)panel + 0x4c)) {
            unsigned char flags = *((unsigned char*)panel + 0x24);
            flags &= ~1;
            *((unsigned char*)panel + 0x24) = flags;
            return;
        }
    }
}
