#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" void DespawnFieldMonster_ov017_021a23b0(void* gameResources, int fieldMonsterId);

extern "C" GameObject* FindFieldMonsterById_0200ffe0(GameState* gameState, int fieldMonsterId);
extern "C" void RecordFieldMonsterDespawnVote_02079710(unsigned char* fieldMonster, int playerIndex, int isDespawnAllowed);
extern "C" int TryCompleteFieldMonsterDespawnVotes_0207973c(unsigned char* fieldMonster);
extern "C" int IsFieldMonsterDespawnUnanimous_020797bc(unsigned char* fieldMonster);
extern "C" void SendFieldMonsterDespawnVoteOrResult_ov017_021d0aa8(unsigned short fieldMonsterId, unsigned char isDespawnAllowed);
extern "C" void ClearFieldMonsterDespawnVotes_020797d0(unsigned char* fieldMonster);

// USA: SubmitFieldMonsterDespawnVote_ov017_02192654
extern "C" ARM void SubmitFieldMonsterDespawnVote_ov017_02192654(int playerIndex, int fieldMonsterId, unsigned char isDespawnAllowed) {
    void* gameResources = GetGameResources();
    GameState* gameState = GameState::GetInstance();
    func_0202ae18();
    if (IsNotLocalWirelessGuest_0202c508()) {
        GameObject* fieldMonster = FindFieldMonsterById_0200ffe0(gameState, fieldMonsterId);
        if (fieldMonster != 0) {
            RecordFieldMonsterDespawnVote_02079710((unsigned char*)fieldMonster, playerIndex, isDespawnAllowed);
            if (TryCompleteFieldMonsterDespawnVotes_0207973c((unsigned char*)fieldMonster)) {
                if (IsFieldMonsterDespawnUnanimous_020797bc((unsigned char*)fieldMonster)) {
                    SendFieldMonsterDespawnVoteOrResult_ov017_021d0aa8((unsigned short)fieldMonsterId, 1);
                    DespawnFieldMonster_ov017_021a23b0(gameResources, fieldMonsterId);
                }
                ClearFieldMonsterDespawnVotes_020797d0((unsigned char*)fieldMonster);
            }
        }
    } else {
        SendFieldMonsterDespawnVoteOrResult_ov017_021d0aa8((unsigned short)fieldMonsterId, isDespawnAllowed);
    }
}
