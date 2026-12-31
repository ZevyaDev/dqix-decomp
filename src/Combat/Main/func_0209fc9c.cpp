#include <globaldefs.h>

struct Struct_0209da08 {
    char unknown_0_[4];
    char* pBattle_4_;
};

// USA: GetQuestBattleCounter_0209fc9c
extern "C" ARM int GetQuestBattleCounter_0209fc9c(struct Struct_0209da08* script, int counterIndex) {
    unsigned char* counters = (unsigned char*)(script->pBattle_4_ + 0x8d5c);
    if (counters == NULL) {
        return 0;
    }
    if (counterIndex < 0 && counterIndex >= 10) {
        return 0;
    }
    return counters[counterIndex];
}
