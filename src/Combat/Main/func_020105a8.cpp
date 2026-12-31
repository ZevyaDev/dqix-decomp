#include <globaldefs.h>

unsigned long long GetCurrentTimestamp(void);
extern "C" long long _ll_udiv(long long arg0, long long arg1);

struct Struct_020105a8 {
    unsigned char unknown_0_[0x3e8];
    long long mainTimestamp_3e8_;   // 0x3e8
};

// USA: GetElapsedPlaySeconds_020105a8
extern "C" ARM void GetElapsedPlaySeconds_020105a8(Struct_020105a8* gameState, int* elapsedSeconds) {
    *elapsedSeconds = (int)(_ll_udiv(GetCurrentTimestamp() << 6, 0x1ff6210)
               - _ll_udiv(gameState->mainTimestamp_3e8_ << 6, 0x1ff6210));
}
