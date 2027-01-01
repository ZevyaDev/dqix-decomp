#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD_0 0x1f00
#define REGION_FIELD_1 0xaa
#else
#define REGION_FIELD_0 0x1d00
#define REGION_FIELD_1 0x72
#endif


// USA: SetBattleUIHidden_ov023_021f1818
extern "C" ARM void SetBattleUIHidden_ov023_021f1818(char* battleUI, int isHidden) {
    battleUI += REGION_FIELD_0;
    volatile unsigned int* subDisplayControl = (volatile unsigned int*)0x4001000;
    if (isHidden) {
        *(unsigned short*)(battleUI + REGION_FIELD_1) |= 0x80;
        *subDisplayControl = (*subDisplayControl & ~0x1f00) | 0x200;
    } else {
        *(unsigned short*)(battleUI + REGION_FIELD_1) &= ~0x80;
        *subDisplayControl = (*subDisplayControl & ~0x1f00) | 0x1700;
    }
}
