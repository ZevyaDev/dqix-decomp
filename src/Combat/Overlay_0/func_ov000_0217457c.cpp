#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x488
#else
#define REGION_OFFSET_0 0x448
#endif


extern "C" void RefreshPartyMemberPanelCommandText_ov000_02170db0(void* panel);

// USA: RefreshPartyMemberPanelCommandTexts_ov000_0217457c
extern "C" ARM void RefreshPartyMemberPanelCommandTexts_ov000_0217457c(void* battleUI, int memberIndex) {
    if (memberIndex < 0) {
        int i;
        for (i = 0; i < 4; i++) {
            signed char panelIndex = *((signed char*)battleUI + i + 0x6c);
            void* panel = (char*)battleUI + 0x158 + 0x800 + panelIndex * REGION_OFFSET_0;
            if (*(int*)((char*)panel + 0x4c) >= 0) {
                RefreshPartyMemberPanelCommandText_ov000_02170db0(panel);
            }
        }
        return;
    }
    int i;
    for (i = 0; i < 4; i++) {
        signed char panelIndex = *((signed char*)battleUI + i + 0x6c);
        void* panel = (char*)battleUI + 0x158 + 0x800 + panelIndex * REGION_OFFSET_0;
        if (memberIndex == *(int*)((char*)panel + 0x4c)) {
            RefreshPartyMemberPanelCommandText_ov000_02170db0(panel);
            return;
        }
    }
}
