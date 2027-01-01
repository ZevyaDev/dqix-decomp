#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020abf60_30192 = 0x73b0 };
#else
enum { Enum_020abf60_30192 = 0x75f0 };
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif



extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
struct Struct_02097430_2;
struct Struct_02097430 {
    unsigned char unknown_0_[0x1a];
    short unknown_1a_;
    unsigned char unknown_1c_[4];
};
extern "C" Struct_02097430* FindMonsterListItem_02097430(Struct_02097430_2* monsterList, int monsterId);

struct Struct_020abf60 {
    unsigned char unknown_0_[0x8c];
    unsigned char flags_8c_[0x234];
};

struct Struct_020abe84_2 {
    unsigned char unknown_0_[Enum_020abf60_30192];
    unsigned int unknown_75f0_[308];
};

extern short gStoryBossMonsterIds_020e90d4[21];

// USA: MarkStoryBossesFullyRecordedOnce_020abf60

extern "C" ARM int MarkStoryBossesFullyRecordedOnce_020abf60(void* monsterList) {
    if (monsterList == 0) {
        return 0;
    }
    Struct_020abf60* flagManager = static_cast<Struct_020abf60*>(func_0205ec34());
    if (func_0206dfb0((int)flagManager, flagManager->flags_8c_, 0x796) == 0 ||
        func_0206dfb0((int)flagManager, flagManager->flags_8c_, 0x1143) != 0) {
        return 0;
    }
    SetFlag_0206df6c(flagManager, flagManager->flags_8c_, 0x1143, 1);
    unsigned int* monsterListEntries = reinterpret_cast<Struct_020abe84_2*>(GameState::GetInstance())->unknown_75f0_;
    short* storyBossMonsterId = gStoryBossMonsterIds_020e90d4;
    int i;
    for (i = 0; i < 0x15; i++) {
        short monsterId = *storyBossMonsterId;
        storyBossMonsterId++;
        short entryIndex = FindMonsterListItem_02097430(static_cast<Struct_02097430_2*>(monsterList), monsterId)->unknown_1a_ - 1;
        monsterListEntries[entryIndex] |= 0x400;
    }
    return 1;
}
