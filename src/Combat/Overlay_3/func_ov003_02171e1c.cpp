#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int IsPlayerIdEmpty_ov003_02171df0(unsigned char* playerId);

struct Struct_ov003_02171e1c {
    unsigned char unknown_0_[6];
    unsigned char recency_6_;
    unsigned char unknown_7_;
};

struct Struct_ov003_02171e1c_2 {
    unsigned char unknown_0_[0x8];
    Struct_ov003_02171e1c recentPlayers_8_[0x32];
    unsigned char unknown_198_[0x198 - (0x8 + 0x32 * 0x8)];
    unsigned char recentPlayerCount_198_;
};

// USA: RecordTagModePlayer_ov003_02171e1c
extern "C" ARM void RecordTagModePlayer_ov003_02171e1c(Struct_ov003_02171e1c_2* tagMode, unsigned char* playerId) {
    if (playerId == 0) return;
    if (IsPlayerIdEmpty_ov003_02171df0(playerId) != 0) return;
    {
        Struct_ov003_02171e1c* foundPlayer = 0;
        int foundRecency = 0;
        Struct_ov003_02171e1c* player = tagMode->recentPlayers_8_;
        for (int i = 0; i < 0x32; i++, player++) {
            int recency = player->recency_6_;
            if (recency != 0 && memcmp(player, playerId, 6) == 0) {
                foundPlayer = player;
                foundRecency = recency;
                player->recency_6_ = 0x32;
                break;
            }
        }
        if (foundRecency == 0x32) return;
        if (foundRecency > 0) {
            Struct_ov003_02171e1c* otherPlayer = tagMode->recentPlayers_8_;
            for (int i = 0; i < 0x32; i++, otherPlayer++) {
                if (otherPlayer->recency_6_ > foundRecency && otherPlayer != foundPlayer) {
                    otherPlayer->recency_6_--;
                }
            }
            return;
        }
    }
    {
        Struct_ov003_02171e1c* freePlayer = 0;
        Struct_ov003_02171e1c* agedPlayer = tagMode->recentPlayers_8_;
        for (int i = 0; i < 0x32; i++, agedPlayer++) {
            if (agedPlayer->recency_6_ != 0) {
                if (--agedPlayer->recency_6_ == 0) {
                    memset(agedPlayer, 0, 6);
                    tagMode->recentPlayerCount_198_--;
                }
            }
            if (agedPlayer->recency_6_ == 0 && freePlayer == 0) freePlayer = agedPlayer;
        }
        if (freePlayer == 0) return;
        freePlayer->recency_6_ = 0x32;
        memcpy(freePlayer, playerId, 6);
        tagMode->recentPlayerCount_198_++;
    }
}
