#include <globaldefs.h>

struct Struct_02114260 { void (*pCallback_0_)(int); int callbackArgument_4_; unsigned char unknown_8_; };
extern struct Struct_02114260 gSoundAlarmHandlers_02114260[8];

// USA: ClearSoundAlarmHandlers_020d2930
extern "C" ARM void ClearSoundAlarmHandlers_020d2930() {
    int i = 0;
    struct Struct_02114260* handler = gSoundAlarmHandlers_02114260;
    do {
        handler->pCallback_0_ = 0;
        handler->callbackArgument_4_ = 0;
        handler->unknown_8_ = 0;
        i++;
        handler++;
    } while (i < 8);
}
