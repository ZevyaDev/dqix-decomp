#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov003_02155740_503 = 0x1f3 };
enum { Enum_ov003_02155740_508 = 0x1f8 };
enum { Enum_ov003_02155740_816 = 0x32c };
enum { Enum_ov003_02155740_820 = 0x330 };
#else
enum { Enum_ov003_02155740_503 = 0x1f7 };
enum { Enum_ov003_02155740_508 = 0x1fc };
enum { Enum_ov003_02155740_816 = 0x330 };
enum { Enum_ov003_02155740_820 = 0x334 };
#endif

extern "C" float _fflt(int v);
extern "C" float _fmul(float a, float b);
extern "C" int _ffix(float v);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);

// USA: SetHPAndMPAfterVocationChange_ov003_02155740
extern "C" ARM void SetHPAndMPAfterVocationChange_ov003_02155740(char* abbey) {
    GameState* gameState = GameState::GetInstance();
    signed char memberIndex = *(signed char*)(abbey + Enum_ov003_02155740_503);
    GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (partyMember == 0) {
        return;
    }

    if (*(int*)(abbey + Enum_ov003_02155740_508) & 1) {
        unsigned short* baseStats = *(unsigned short**)((char*)partyMember + 0x134);
        unsigned short maxHP = baseStats[0x30 / 2];
        int currHP = _ffix(_fmul(*(float*)(abbey + Enum_ov003_02155740_816), _fflt(maxHP)));
        unsigned short maxMP = baseStats[0x32 / 2];
        int currMP = _ffix(_fmul(*(float*)(abbey + Enum_ov003_02155740_820), _fflt(maxMP)));

        if (currHP <= 0) currHP = 1;
        if (currMP <= 0) currMP = 0;
        if (maxHP < currHP) currHP = maxHP;
        *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 4) = (unsigned short)currHP;
        if (maxMP < currMP) currMP = maxMP;
        *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 6) = (unsigned short)currMP;
    } else {
        *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 4) = *(unsigned short*)(*(char**)((char*)partyMember + 0x134) + 0x30);
        *(unsigned short*)(*(char**)((char*)partyMember + 0x130) + 6) = *(unsigned short*)(*(char**)((char*)partyMember + 0x134) + 0x32);
    }

    void* wireless = func_0202ae18();
    if (IsLocalWirelessOn_0202b7d8((int*)wireless) == 0) {
        return;
    }
    signed char packetMemberIndex = *(signed char*)(abbey + Enum_ov003_02155740_503);
    QueuePartyMemberStatusPacket_ov017_021c9e00(packetMemberIndex, 1, 0, 1);
}
