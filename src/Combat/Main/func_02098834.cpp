#include <globaldefs.h>

struct Struct_02098834_4 { char unknown_0_[11]; };
struct Struct_02098834_5 { char unknown_0_[6]; };
struct Struct_02098834 { short unknown_0_[14]; };
struct Struct_02098834_2 { int unknown_0_[6]; };
struct Struct_02098834_3 { int unknown_0_[31]; };

struct Struct_02098630 {
    struct Struct_02098834_4 unknown_0_;
    unsigned char unknown_b_;
    int unknown_c_;
    int unknown_10_;
    struct Struct_02098834_5 unknown_14_;
    struct Struct_02098834 unknown_1a_;
    struct Struct_02098834_2 unknown_38_;
    struct Struct_02098834 unknown_50_;
    struct Struct_02098834_3 unknown_6c_;
};

// USA: CopyGuestRecord_02098834
extern "C" ARM struct Struct_02098630* CopyGuestRecord_02098834(struct Struct_02098630* destination, struct Struct_02098630* source) {
    destination->unknown_0_ = source->unknown_0_;
    destination->unknown_b_ = source->unknown_b_;
    destination->unknown_c_ = source->unknown_c_;
    destination->unknown_10_ = source->unknown_10_;
    destination->unknown_14_ = source->unknown_14_;
    destination->unknown_1a_ = source->unknown_1a_;
    destination->unknown_38_ = source->unknown_38_;
    destination->unknown_50_ = source->unknown_50_;
    destination->unknown_6c_ = source->unknown_6c_;
    return destination;
}
