#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02088f68 {
    char unknown_0_[0x14];
    int statusFlags_14_;
    int timedEffectFlags_18_;
    char unknown_1c_[0x21 - 0x1c];
    unsigned char stance_21_;
    unsigned short statusFields_22_;
    unsigned char tensionStage_24_;
    char unknown_25_[0x32 - 0x25];
    short lastAttackerIndex_32_;
    short previousAttackerIndex_34_;
    char unknown_36_[0x3b - 0x36];
    unsigned char unknown_3b_;
    char unknown_3c_[0x58 - 0x3c];
    unsigned char packedBuffStages_58_[4];
    unsigned char effectTurns_5c_[0x23];
    unsigned char wearOffCounts_7f_[0x23];
};

// USA: SetLeftBattle_02088f68
extern "C" ARM void SetLeftBattle_02088f68(struct Struct_02088f68* stats) {
    stats->statusFlags_14_ = 0;
    stats->timedEffectFlags_18_ = 0x2000;
    stats->stance_21_ = 0;
    stats->statusFields_22_ &= ~0x3;
    stats->statusFields_22_ &= ~0x3c;
    stats->statusFields_22_ &= ~0x1c0;
    stats->statusFields_22_ &= ~0xe00;
    stats->statusFields_22_ &= ~0x3000;
    stats->tensionStage_24_ = 0;
    stats->statusFields_22_ &= ~0x4000;
    stats->unknown_3b_ &= ~0x8;
    stats->unknown_3b_ &= ~0xf0;
    stats->unknown_3b_ &= ~0x4;
    stats->lastAttackerIndex_32_ = -1;
    stats->previousAttackerIndex_34_ = -1;
    memset(stats->packedBuffStages_58_, 0, 4);
    memset(stats->effectTurns_5c_, 0, 0x23);
    memset(stats->wearOffCounts_7f_, 0, 0x23);
}
