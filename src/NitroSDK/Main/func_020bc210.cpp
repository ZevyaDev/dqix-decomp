#include <globaldefs.h>

struct Struct_020bc210 {
    char unknown_0_[0x34];
    unsigned short soundKind_34_;
    unsigned short unknown_36_;
    unsigned short archiveEntryIndex_38_;
    unsigned short fileEntryIndex_3a_;
};

struct Struct_02061c04_19 {
    struct Struct_020bc210* unknown_0_;
};

// USA: func_020bc210
extern "C" ARM void func_020bc210(struct Struct_02061c04_19* arg0, int arg1, int arg2) {
    if (*(int*)arg0 == 0) {
        return;
    }
    arg0->unknown_0_->soundKind_34_ = 2;
    arg0->unknown_0_->archiveEntryIndex_38_ = arg1;
    arg0->unknown_0_->fileEntryIndex_3a_ = arg2;
}
