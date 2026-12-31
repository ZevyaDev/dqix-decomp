#include <globaldefs.h>

extern "C" void* FindBattleJoinRecordByMember_0207d9f4(unsigned char* battleJoinTable, int memberIndex);

// USA: HasMemberJoinedBattle_0207da30
extern "C" ARM int HasMemberJoinedBattle_0207da30(unsigned char* battleJoinTable, int battleId, int memberIndex) {
    unsigned char* record = (unsigned char*)FindBattleJoinRecordByMember_0207d9f4(battleJoinTable, memberIndex);
    if (record == NULL) return 0;
    if (*(unsigned short*)record != battleId) return 0;
    return *(signed char*)(record + memberIndex + 8) != -1;
}
