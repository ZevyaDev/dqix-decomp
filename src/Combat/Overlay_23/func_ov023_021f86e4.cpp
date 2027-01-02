#include <globaldefs.h>

struct Struct_ov023_021f86e4 {
    char unknown_0_[0x3a];
    unsigned char unknown_3a_0_ : 4;
    unsigned char numberColorIndex_3a_4_ : 4;
};

// USA: GetNumberLabelColorIndex_ov023_021f86e4
extern "C" ARM unsigned int GetNumberLabelColorIndex_ov023_021f86e4(struct Struct_ov023_021f86e4 *numberLabel) {
    return numberLabel->numberColorIndex_3a_4_;
}
