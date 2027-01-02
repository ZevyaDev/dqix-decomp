#include <globaldefs.h>

struct Struct_ov023_021f86b8 {
    char unknown_0_[0x44];
    unsigned char unknown_44_0_ : 4;
    unsigned char textColorIndex_44_4_ : 4;
    unsigned char isHighlighted_45_0_ : 1;
};

// USA: GetMenuTextLabelColorIndex_ov023_021f86b8
extern "C" ARM unsigned int GetMenuTextLabelColorIndex_ov023_021f86b8(struct Struct_ov023_021f86b8* textLabel) {
    unsigned char colorIndex;
    if (textLabel->isHighlighted_45_0_) {
        colorIndex = 5;
    } else {
        colorIndex = textLabel->textColorIndex_44_4_;
    }
    return colorIndex & 0xff;
}
