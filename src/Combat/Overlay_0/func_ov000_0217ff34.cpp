#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_0217ff34_2;
extern "C" Struct_ov000_0217ff34_2* GetEnemyByIndex_0200fea4(GameState*,int);
extern "C" int GetMessageWindow_020421a0();
struct Random;
Random* GetBTRandom();
int NextRandomMax(Random*,int);
struct Struct_ov000_0217ff34 {
    char unknown_0_[0x14]; unsigned int statusFlags_14_, timedEffectFlags_18_;
    char unknown_1c_[6]; unsigned short poisonType_22_0_:2, inactiveCause_22_2_:4, dazzleType_22_6_:3, unknown_23_1_:7;
    unsigned char tensionStage_24_; char unknown_25_[9]; short rageTargetIndex_2e_;
    char unknown_30_[0x58-0x30];
    signed int attackBuff_58_0_:3,defenseBuff_58_3_:3,agilityBuff_58_6_:3,charmBuff_59_1_:3,magicalMightBuff_59_4_:3,magicalMendingBuff_59_7_:3,spellResistanceBuff_5a_2_:3,breathResistanceBuff_5a_5_:3,unknown_5b_0_:3,evasionBuff_5b_3_:3,unknown_5b_6_:2;
};
struct Struct_ov000_0217ff34_2 { char unknown_0_[0x138]; Struct_ov000_0217ff34* pCurrentStats_138_; };
// USA: PickEnemyStatusStringIndex_ov000_0217ff34
extern "C" ARM int PickEnemyStatusStringIndex_ov000_0217ff34(void* battleUI,int enemyIndex,int* rageTargetIndex) {
    int statusStringIndex = -1;
    GameState* gameState = GameState::GetInstance();
    GetMessageWindow_020421a0();
    Struct_ov000_0217ff34_2* enemy = GetEnemyByIndex_0200fea4(gameState,enemyIndex);
    if (!enemy) return statusStringIndex;
    int isEnraged = 0;
    if (enemy) {
        isEnraged = (enemy->pCurrentStats_138_->timedEffectFlags_18_ & 0x1000) != 0;
    }
    unsigned int statusFlags = enemy->pCurrentStats_138_->statusFlags_14_;
    unsigned char tensionStage = enemy->pCurrentStats_138_->tensionStage_24_;
    if (isEnraged) {
        switch (NextRandomMax(GetBTRandom(),2)) {
        case 0: statusStringIndex = 4; break;
        case 1: statusStringIndex = 5; break;
        }
        *rageTargetIndex = enemy->pCurrentStats_138_->rageTargetIndex_2e_;
    } else if (tensionStage) {
        switch (tensionStage) {
        case 1: statusStringIndex = 0x3b; break;
        case 2: statusStringIndex = 0x3a; break;
        case 3: statusStringIndex = 0x39; break;
        case 4: statusStringIndex = 0x38; break;
        }
    } else if (statusFlags & 0x400) {
        switch (enemy->pCurrentStats_138_->attackBuff_58_0_) {
        case 2: statusStringIndex = 0x1f; break;
        case 1: statusStringIndex = 0x20; break;
        case -1: statusStringIndex = 0x21; break;
        case -2: statusStringIndex = 0x22; break;
        }
    } else if (statusFlags & 0x800) {
        switch (enemy->pCurrentStats_138_->defenseBuff_58_3_) {
        case 2: statusStringIndex = 0x23; break;
        case 1: statusStringIndex = 0x24; break;
        case -1: statusStringIndex = 0x25; break;
        case -2: statusStringIndex = 0x26; break;
        }
    } else if (statusFlags & 0x1000) {
        switch (enemy->pCurrentStats_138_->agilityBuff_58_6_) {
        case 2: statusStringIndex = 0x27; break;
        case 1: statusStringIndex = 0x28; break;
        case -1: statusStringIndex = 0x29; break;
        case -2: statusStringIndex = 0x2a; break;
        }
    } else if (statusFlags & 0x200) statusStringIndex = 0x15;
    else if (statusFlags & 0x10000000) statusStringIndex = 0x18;
    else if (statusFlags & 0x200000) statusStringIndex = 0x19;
    else if (statusFlags & 0x10000) {
        switch (enemy->pCurrentStats_138_->spellResistanceBuff_5a_2_) {
        case 2: statusStringIndex = 0x30; break;
        case 1: statusStringIndex = 0x31; break;
        case -1: statusStringIndex = 0x32; break;
        case -2: statusStringIndex = 0x33; break;
        }
    } else if ((statusFlags & 0x2000000) && enemy->pCurrentStats_138_->evasionBuff_5b_3_ == 2) statusStringIndex = 0x37;
    else if (statusFlags & 0x4000) {
        switch (enemy->pCurrentStats_138_->magicalMightBuff_59_4_) {
        case 1: statusStringIndex = 0x2d; break;
        case 2: statusStringIndex = 0x2c; break;
        }
    } else if (statusFlags & 0x8000) {
        switch (enemy->pCurrentStats_138_->magicalMendingBuff_59_7_) {
        case 1: statusStringIndex = 0x2f; break;
        case 2: statusStringIndex = 0x2e; break;
        }
    } else if (statusFlags & 8) statusStringIndex = 6;
    else if (statusFlags & 0x10) statusStringIndex = 7;
    else if (statusFlags & 0x20) statusStringIndex = 8;
    else if (statusFlags & 0x80000) {
        switch (enemy->pCurrentStats_138_->inactiveCause_22_2_) {
        case 2: statusStringIndex = 9; break;
        case 5: statusStringIndex = 10; break;
        case 3: statusStringIndex = 11; break;
        case 4: statusStringIndex = 12; break;
        case 7: statusStringIndex = 14; break;
        case 8: statusStringIndex = 15; break;
        }
    } else if (statusFlags & 0x40) {
        switch (enemy->pCurrentStats_138_->dazzleType_22_6_) {
        case 1: statusStringIndex = 0x10; break;
        case 3: statusStringIndex = 0x11; break;
        case 2: statusStringIndex = 0x12; break;
        case 4: statusStringIndex = 0x13; break;
        }
    } else if (statusFlags & 0x100) statusStringIndex = 0x14;
    else if (statusFlags & 2) {
        switch (enemy->pCurrentStats_138_->poisonType_22_0_) {
        case 1: statusStringIndex = 0x17; break;
        case 2: statusStringIndex = 0x16; break;
        }
    } else if ((statusFlags & 0x2000) && enemy->pCurrentStats_138_->charmBuff_59_1_ == 1) statusStringIndex = 0x2b;
    else if (statusFlags & 0x20000) {
        switch (enemy->pCurrentStats_138_->breathResistanceBuff_5a_5_) {
        case 1: statusStringIndex = 0x34; break;
        case 2: statusStringIndex = 0x35; break;
        }
    }
    return statusStringIndex;
}
