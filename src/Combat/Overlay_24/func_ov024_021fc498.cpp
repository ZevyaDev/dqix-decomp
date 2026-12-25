#include <globaldefs.h>

struct Struct_ov024_021fc498 {
    char unknown_0_[0x3b];
    unsigned char unknown_3b_0_:4;
    unsigned char coupDeGraceTurnsLeft_3b_4_:4;
};

struct Struct_ov024_021fc37c {
    char unknown_0_[0x138];
    struct Struct_ov024_021fc498* pCurrentStats_138_;
};

// USA: GetCoupDeGraceTurnsLeft_ov024_021fc498
extern "C" ARM int GetCoupDeGraceTurnsLeft_ov024_021fc498(struct Struct_ov024_021fc37c* member) {
    return member->pCurrentStats_138_->coupDeGraceTurnsLeft_3b_4_;
}
