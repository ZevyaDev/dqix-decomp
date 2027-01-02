#include <globaldefs.h>
#include "std_library_functions.h"

extern char gEmptyString_ov001_02164d10[];

struct Struct_ov001_02158828 {
    int type_0_;
    unsigned char unknown_4_[0xc];
    unsigned char target_10_[0xc];
    int unknown_1c_;
    int unknown_20_;
    int isSnappedToEnd_24_;
    char unknown_28_[0x20];
    void* pNextCommand_48_;
};

// USA: ClearCameraCommand_ov001_02158828
extern "C" ARM void ClearCameraCommand_ov001_02158828(struct Struct_ov001_02158828* command) {
    command->type_0_ = 0;
    memset(command->unknown_4_, 0, 0xc);
    memset(command->target_10_, 0, 0xc);
    command->unknown_1c_ = 0;
    command->unknown_20_ = 0;
    command->isSnappedToEnd_24_ = 0;
    strcpy(command->unknown_28_, gEmptyString_ov001_02164d10);
    command->pNextCommand_48_ = NULL;
}
