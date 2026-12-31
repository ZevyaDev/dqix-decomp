#pragma once

struct Struct_02074060 {
    unsigned short scriptedBattleId_0_;
    unsigned short monsterIds_2_[3];
    unsigned short monsterCounts_8_[3];
    unsigned short battleMusicIndex_e_;
    unsigned short unknown_10_;
    unsigned short returnZoneId_12_;
};

extern "C" int RunScriptedBattleScript_0207416c(Struct_02074060* scriptedBattle, int scriptedBattleId, const void* fileData, unsigned int fileSize);
extern "C" int LoadScriptedBattle_02074114(Struct_02074060* scriptedBattle, int scriptedBattleId);

