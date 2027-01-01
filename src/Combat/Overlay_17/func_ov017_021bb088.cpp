#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov017_021baedc {
    int pActorEntries_0_;
    int pAnimationFiles_4_;
    unsigned char filename_8_[0x1c];
    int fileLoadTaskId_24_;
    unsigned int scriptFlagsAndObjectCount_28_;
};

// USA: ResetEventSetup_ov017_021bb088
extern "C" ARM void ResetEventSetup_ov017_021bb088(Struct_ov017_021baedc* eventSetup) {
    eventSetup->pActorEntries_0_ = 0;
    eventSetup->pAnimationFiles_4_ = 0;
    memset(&eventSetup->filename_8_, 0, 0x1c);
    eventSetup->fileLoadTaskId_24_ = -1;
    eventSetup->scriptFlagsAndObjectCount_28_ &= 0xf8000000;
    eventSetup->scriptFlagsAndObjectCount_28_ &= ~0xf8000000;
}
