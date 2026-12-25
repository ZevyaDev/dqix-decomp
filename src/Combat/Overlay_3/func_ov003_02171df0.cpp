#include <globaldefs.h>

// USA: IsPlayerIdEmpty_ov003_02171df0
extern "C" ARM int IsPlayerIdEmpty_ov003_02171df0(unsigned char* playerId) {
    for (int i = 0; i < 6; i++) {
        if (playerId[i] != 0) return 0;
    }
    return 1;
}
