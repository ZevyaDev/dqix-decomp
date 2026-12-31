#include <globaldefs.h>

#if defined(jpn)
#define REGION_BASE1 (0x194 + 0x1c00)
#define REGION_COUNT1 8
#define REGION_STRIDE1 0x38
#else
#define REGION_BASE1 (0x30c + 0x1800)
#define REGION_COUNT1 3
#define REGION_STRIDE1 0x18
#endif

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" void ClearSpriteText_0203c198(char* spriteText);

// USA: ClearCommandAndEnemyNameTexts_ov000_02181608
extern "C" ARM void ClearCommandAndEnemyNameTexts_ov000_02181608(void* battleUI) {
    for (int i = 0; i < 4; i++) {
        char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel) {
            ClearSpriteText_0203c198(panel + 0x50);
        }
    }
    char* nameTexts = (char*)battleUI + REGION_BASE1;
    for (int i = 0; i < REGION_COUNT1; i++) {
        ClearSpriteText_0203c198(nameTexts + i * REGION_STRIDE1);
    }
#if !defined(jpn)
    char* enemyNameTexts = (char*)battleUI + 0x5c + 0x1c00;
    for (int i = 0; i < 8; i++) {
        ClearSpriteText_0203c198(enemyNameTexts + i * 0x18);
    }
#endif
}
