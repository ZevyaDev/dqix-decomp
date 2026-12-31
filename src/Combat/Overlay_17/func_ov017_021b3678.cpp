#if defined(jpn)
enum { Enum_ov017_021b3678_336 = 0x144 };
#else
enum { Enum_ov017_021b3678_336 = 0x150 };
#endif

#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov017_021b3444;
extern "C" unsigned char IsPartyMemberModelReloadPending_ov017_021b354c(Struct_ov017_021b3444* partyMember);
extern "C" int func_02053c6c(unsigned char* gameObject);

extern int gItemBattleParamPath_ov017_021d7ab6;
extern short data_ov017_021d6b56;
extern short gPartSlotBattleParamPairs_ov017_021d6b54;

struct Struct_ov017_021b3678 {
    unsigned char unknown_0_[8];
    short memberIndex_8_;
    unsigned char unknown_a_[4];
    int loadTaskId_10_;
};

// USA: QueuePartyMemberItemBattleParamsLoad_ov017_021b3678
extern "C" ARM int QueuePartyMemberItemBattleParamsLoad_ov017_021b3678(struct Struct_ov017_021b3678* task) {
    GameState* gameState = GameState::GetInstance();
    int loader = (int)BackgroundLoader::GetInstance();
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, task->memberIndex_8_);
    if (!partyMemberBase) {
        return 0;
    }
    if (!func_02053c6c((unsigned char*)partyMemberBase)) {
        return 0;
    }

    if (IsPartyMemberModelReloadPending_ov017_021b354c((Struct_ov017_021b3444*)partyMemberBase)) {
        char* memberData = *(char**)((char*)partyMemberBase + Enum_ov017_021b3678_336);
        if (memberData) {
            *(unsigned char*)(memberData + 0x56e) = 0;
        }
        task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadFile((const char*)((int)&gItemBattleParamPath_ov017_021d7ab6), (SafeAllocator*)(0));
        return 1;
    }

    char* memberData = *(char**)((char*)partyMemberBase + Enum_ov017_021b3678_336);
    char* equipment = memberData + 0x194;
    char* battleParams = memberData + 0x2f4;
    unsigned char i;
    for (i = 0; i < 8; i = (i + 1) & 0xff) {
        short partSlot = *(short*)((char*)&gPartSlotBattleParamPairs_ov017_021d6b54 + i * 4);
        if (partSlot < 0) {
            continue;
        }
        short battleParamIndex = *(short*)((char*)&data_ov017_021d6b56 + i * 4);
        short itemId = *(short*)(equipment + partSlot * 0x20 + 0x18);
        short battleParamItemId = *(short*)(battleParams + battleParamIndex * 0x2c + 0x28);
        if (itemId == battleParamItemId) {
            continue;
        }
        task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadFile((const char*)((int)&gItemBattleParamPath_ov017_021d7ab6), (SafeAllocator*)(0));
        return 1;
    }
    return 1;
}
