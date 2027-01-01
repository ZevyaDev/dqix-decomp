#include <globaldefs.h>

struct Struct_020bc1ec_2 {
    char unknown_0_[0x34];
    unsigned short soundKind_34_;
    char unknown_36_[0x2];
    unsigned short archiveEntryIndex_38_;
};

struct Struct_020bc1ec {
    struct Struct_020bc1ec_2* volatile unknown_0_;
};

// USA: SetSoundHandleSequenceIndex_020bc1ec
extern "C" ARM void SetSoundHandleSequenceIndex_020bc1ec(struct Struct_020bc1ec* handle, int sequenceIndex) {
    if (handle->unknown_0_ != 0) {
        handle->unknown_0_->soundKind_34_ = 1;
        handle->unknown_0_->archiveEntryIndex_38_ = sequenceIndex;
        return;
    }
}
