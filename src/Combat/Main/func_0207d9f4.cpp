#include <globaldefs.h>
// USA: FindBattleJoinRecordByMember_0207d9f4
extern "C" ARM void* FindBattleJoinRecordByMember_0207d9f4(unsigned char *battleJoinTable, int memberIndex) {
    int i;
    for (i = 0; i < 4; i++) {
        unsigned char *record = battleJoinTable + i * 12;
        if (*(signed char*)(record + memberIndex + 8) == 1) return record;
    }
    return NULL;
}
