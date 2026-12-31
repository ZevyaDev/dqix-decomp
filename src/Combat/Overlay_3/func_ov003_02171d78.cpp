#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int IsPlayerIdEmpty_ov003_02171df0(unsigned char* playerId);

struct Struct_ov003_02171d78 { char unknown_0_[6]; unsigned char recency_6_; char unknown_7_; };

// USA: IsRecentTagModePlayer_ov003_02171d78
extern "C" ARM int IsRecentTagModePlayer_ov003_02171d78(void* tagMode, unsigned char* playerId) {
    if (playerId == 0) goto ret0;
    if (IsPlayerIdEmpty_ov003_02171df0(playerId) != 0) {
ret0:
        return 0;
    }
    {
        Struct_ov003_02171d78* recentPlayer = (Struct_ov003_02171d78*)((char*)tagMode + 8);
        for (int i = 0; i < 0x32; i++, recentPlayer++) {
            if (recentPlayer->recency_6_ != 0) {
                if (memcmp(recentPlayer, playerId, 6) == 0) return 1;
            }
        }
    }
    return 0;
}
