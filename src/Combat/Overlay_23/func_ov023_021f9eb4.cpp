#include <globaldefs.h>

struct Struct_ov023_021f9eb4 {
    unsigned short objectId_0_;
    unsigned char moveType_2_;
    unsigned char isDecelerating_3_;
};

// USA: ClearMenuObjectMove_ov023_021f9eb4
extern "C" ARM void ClearMenuObjectMove_ov023_021f9eb4(struct Struct_ov023_021f9eb4* move) {
    move->objectId_0_ = 0;
    move->moveType_2_ = 0;
    move->isDecelerating_3_ = 0;
}
