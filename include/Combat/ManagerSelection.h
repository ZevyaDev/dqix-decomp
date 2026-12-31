#pragma once

struct Struct_0209e5b4 {
    unsigned int enemyStatusFlags_0_;
    unsigned char unknown_4_[4];
    unsigned int attackerStatusFlags_8_;
    unsigned int attackerTimedEffectFlags_c_;
    unsigned char unknown_10_[2];
    short attackerIndex_12_;
    unsigned short actionId_14_;
    unsigned char unknown_16_[8];
    unsigned char defeatFlags_1e_;
    unsigned char isCriticalHit_1f_;
    unsigned char unknown_20_[0x10];
    short equippedItemIds_30_[8];
};

struct Struct_0209e5b4_2 {
    int recordCount_0_;
    Struct_0209e5b4 records_4_[16];
};

struct Struct_0209e5b4_3 {
    unsigned char unknown_0_[4];
    unsigned char *pBattle_4_;
    unsigned char unknown_8_[0x90];
    Struct_0209e5b4_2 matchingRecordList_98_;
    Struct_0209e5b4_2 keptRecordList_49c_;
};
