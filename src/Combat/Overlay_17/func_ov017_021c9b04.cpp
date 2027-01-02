#include <globaldefs.h>

extern "C" int EndBattle_ov017_021c9954(int battleId, int arg1, int isFieldMonsterKept, int memberIndex);

// USA: HandleBattleEndPacket_ov017_021c9b04
extern "C" ARM int HandleBattleEndPacket_ov017_021c9b04(void* senderIndex, char* packet) {
    return EndBattle_ov017_021c9954(*(unsigned short*)(packet + 6), 0, 0, (int)senderIndex);
}
