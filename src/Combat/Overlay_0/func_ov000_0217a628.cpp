#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void BuildPartyEnemyTargetListText_ov000_0217a688(void* battleUI, int panel, int enemyTargetCount, void* textBuffer);
struct TextWindowManager_0205d5d0;
// USA: RefreshPartyEnemyTargetListText_ov000_0217a628
extern "C" ARM void RefreshPartyEnemyTargetListText_ov000_0217a628(void* battleUI, int panel, int enemyTargetCount) {
    if (panel == 0) return;
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildPartyEnemyTargetListText_ov000_0217a688(battleUI, panel, enemyTargetCount, textBuffer);
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x19, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x19, (int)textBuffer, 1, 0);
#endif
}
