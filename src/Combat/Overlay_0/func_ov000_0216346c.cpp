#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7000
#define REGION_OFFSET_1 0xea
#define REGION_OFFSET_2 0xe0
#else
#define REGION_OFFSET_0 0x6e00
#define REGION_OFFSET_1 0xfa
#define REGION_OFFSET_2 0xf0
#endif


// USA: AddCoveringCombatant_ov000_0216346c
extern "C" ARM void AddCoveringCombatant_ov000_0216346c(char* battleScene, int combatantIndex) {
    int i;
    for (i = 0; i < *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1); i++) {
        if (combatantIndex == *(short*)(battleScene + i * 2 + REGION_OFFSET_0 + REGION_OFFSET_2)) break;
    }
    if (i != *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1)) return;
    {
        short* coveringCount = (short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1);
        int previousCount = *coveringCount;
        short* listEntry = (short*)(battleScene + *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1) * 2 + REGION_OFFSET_0 + REGION_OFFSET_2);
        *coveringCount = previousCount + 1;
        *listEntry = (short)combatantIndex;
    }
}
