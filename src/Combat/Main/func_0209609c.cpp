#include <globaldefs.h>

// USA: SetQuestBit_0209609c
extern "C" ARM void SetQuestBit_0209609c(int questManager, unsigned char* questBits, int questId) {
    if (questId > 0xcc) return;
    if (questId < 0) return;
    questBits[questId >> 3] |= (unsigned char)(1 << (questId & 7));
}
