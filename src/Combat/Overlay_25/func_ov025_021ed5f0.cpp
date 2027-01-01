#include <globaldefs.h>

// USA: QueueBattleMessageAmount_ov025_021ed5f0
#pragma optimize_for_size off
extern "C" ARM void QueueBattleMessageAmount_ov025_021ed5f0(char* messageQueue, int amount, int amountKind, int serial) {
    if (amountKind >= 6) return;
    if (*(unsigned char*)(messageQueue + 0x151) >= 0x10) return;
    unsigned char amountIndex = *(unsigned char*)(messageQueue + 0x151);
    *(int*)(messageQueue + 0xf0 + amountIndex * 4) = amount;
    amountIndex = *(unsigned char*)(messageQueue + 0x151);
    *(unsigned char*)(messageQueue + 0x130 + amountIndex) = amountKind;
    amountIndex = *(unsigned char*)(messageQueue + 0x151);
    *(unsigned char*)(messageQueue + 0x140 + amountIndex) = serial;
    amountIndex = *(unsigned char*)(messageQueue + 0x151);
    *(unsigned char*)(messageQueue + 0x151) = amountIndex + 1;
}
