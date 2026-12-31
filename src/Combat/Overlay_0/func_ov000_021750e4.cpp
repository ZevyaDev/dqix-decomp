#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/BGLayer.h"

extern "C" int GetHPLevel_ov000_02170c7c(void* panel);
extern short gPartyMemberPanelHPLevelColors_ov000_021833a0[];

// USA: UpdatePartyMemberPanelHPColors_ov000_021750e4
extern "C" ARM void UpdatePartyMemberPanelHPColors_ov000_021750e4(char* battleUI) {
    char* panel;
    int i;
    for (i = 0; i < 4; i++) {
        int colorIndex;
        signed char panelIndex = *(signed char*)(battleUI + i + 0x6c);
#if defined(jpn)
        enum { Enum_ov000_021750e4_1096 = 0x488 };
#else
        enum { Enum_ov000_021750e4_1096 = 0x448 };
#endif
        panel = battleUI + 0x958 + panelIndex * Enum_ov000_021750e4_1096;
        int memberIndex = *(int*)(panel + 0x4c);
        int isPartyMemberIndex = (memberIndex >= 0 && memberIndex <= 3) ? 1 : 0;
        if (!isPartyMemberIndex) continue;
        colorIndex = 0;
        int hpLevel = GetHPLevel_ov000_02170c7c(panel);
        switch (hpLevel) {
        case 4: colorIndex = 1; break;
        case 5: colorIndex = 2; break;
        case 6: colorIndex = 3; break;
        }
        memcpy(*(void**)(battleUI + 0x178), &gPartyMemberPanelHPLevelColors_ov000_021833a0[colorIndex], 2);
        ((BGLayer*)(battleUI + 0x8c4))->UploadPaletteData(memberIndex + 2, 0xa, (const void*)(*(void**)(battleUI + 0x178)), 2);
    }
}
