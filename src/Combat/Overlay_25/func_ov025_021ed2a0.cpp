#include <globaldefs.h>

// USA: RemoveFirstBattleMessageAmount_ov025_021ed2a0
extern "C" ARM void RemoveFirstBattleMessageAmount_ov025_021ed2a0(char* messageQueue) {
    if (*(unsigned char*)(messageQueue + 0x151) == 0) {
        return;
    }
    *(unsigned char*)(messageQueue + 0x151) -= 1;
    for (int i = 0; i < *(unsigned char*)(messageQueue + 0x151); i++) {
        *(int*)(messageQueue + 0xf0 + i * 4) = *(int*)(messageQueue + 0xf0 + (i + 1) * 4);
        *(unsigned char*)(messageQueue + 0x130 + i) = *(unsigned char*)(messageQueue + 0x130 + (i + 1));
    }
}
