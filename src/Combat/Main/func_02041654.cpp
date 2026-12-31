#include <globaldefs.h>

struct Struct_02041654 {
    char unknown_0_[0x54];
    int rotationY_54_;
#if defined(jpn)
    char unknown_58_[0x26c];
#else
    char unknown1_58_[0x278];
#endif
    unsigned short flags_2d0_;
    char unknown_2d2_[0x2];
    int targetFacing_2d4_;
};

// USA: GetNPCGameObjectFacingAfterTurn_02041654
extern "C" ARM int GetNPCGameObjectFacingAfterTurn_02041654(struct Struct_02041654* gameObject) {
    if (gameObject->flags_2d0_ & 0x2) {
        return gameObject->targetFacing_2d4_;
    }
    return gameObject->rotationY_54_;
}
