#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState*);
extern "C" void QueuePartyMemberBattleIdPacket_ov017_021cbeb0(unsigned char memberIndex, unsigned short battleId);

struct Struct_ov017_021c3f70 {
    char unknown_0_[0xf78];
    signed char memberObjectIndices_f78_[4];
    unsigned char memberCount_f7c_;
};

// USA: QueuePartyBattleIdPackets_ov017_021c3f70
extern "C" ARM void QueuePartyBattleIdPackets_ov017_021c3f70(unsigned short battleId) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov017_021c3f70* party = (struct Struct_ov017_021c3f70*)GetParty_02010828(gameState);
    int i;
    for (i = 0; i < party->memberCount_f7c_; i++) {
        ((void (*)(int, unsigned short))QueuePartyMemberBattleIdPacket_ov017_021cbeb0)(party->memberObjectIndices_f78_[i], battleId);
    }
}
