#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7100
#define REGION_OFFSET_1 0xb2
#define REGION_OFFSET_2 0xaa
#else
#define REGION_OFFSET_0 0x6f00
#define REGION_OFFSET_1 0xc2
#define REGION_OFFSET_2 0xba
#endif


// USA: AddReflectingCombatant_ov000_021634c8
extern "C" ARM void AddReflectingCombatant_ov000_021634c8(char* battleScene, int combatantIndex) {
    int i;
    for (i = 0; i < *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1); i++) {
        if (combatantIndex == *(short*)(battleScene + i * 2 + REGION_OFFSET_0 + REGION_OFFSET_2)) break;
    }
    if (i != *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1)) return;
    {
        short* reflectingCount = (short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1);
        int previousCount = *reflectingCount;
        short* listEntry = (short*)(battleScene + *(short*)(battleScene + REGION_OFFSET_0 + REGION_OFFSET_1) * 2 + REGION_OFFSET_0 + REGION_OFFSET_2);
        *reflectingCount = previousCount + 1;
        *listEntry = (short)combatantIndex;
    }
}
