#include <globaldefs.h>

struct Struct_020a99d0_4 { unsigned short unknown_0_[70]; };
struct Struct_020a99d0_5 { unsigned char unknown_0_[564]; };
struct Struct_020a99d0 { unsigned short unknown_0_[6]; };
struct Struct_020a99d0_2 { unsigned char unknown_0_[102]; };

struct Struct_020a99d0_3 {
    struct Struct_020a99d0_4 storyRecords_0_;
    struct Struct_020a99d0_5 unknown_8c_;
    struct Struct_020a99d0 unknown_2c0_;
    struct Struct_020a99d0_2 questStates_2cc_;
    unsigned char storyRecordIndex_332_;
};

// USA: CopyFlagManager_020a99d0
extern "C" ARM void CopyFlagManager_020a99d0(struct Struct_020a99d0_3* destination, struct Struct_020a99d0_3* source) {
    destination->storyRecords_0_ = source->storyRecords_0_;
    destination->unknown_8c_ = source->unknown_8c_;
    destination->unknown_2c0_ = source->unknown_2c0_;
    destination->questStates_2cc_ = source->questStates_2cc_;
    destination->storyRecordIndex_332_ = source->storyRecordIndex_332_;
}
