#include <globaldefs.h>

struct Struct_0204c87c {
    char unknown_0_[0x9c];        // 0x00
    int state_9c_;                // 0x9c
    unsigned int characterDataOffset_a0_;        // 0xa0
    char unknown_a4_[4];         // 0xa4
    short width_a8_;               // 0xa8 (width)
    short height_aa_;               // 0xaa (height)
    char unknown_ac_[0x19];      // 0xac..0xc4
    unsigned char flags_c5_;       // 0xc5 (flags)
    char unknown_c6_[0xe];       // 0xc6..0xd3
    unsigned short *pScreenData_d4_;     // 0xd4 (buffer)
};

// USA: FillTextWindowScreenData_0204e998
extern "C" ARM void FillTextWindowScreenData_0204e998(struct Struct_0204c87c *textWindow) {
    unsigned short characterIndex;
    unsigned short *rowEntries;
    short i, j;
    if ((textWindow->flags_c5_ & 1) && textWindow->pScreenData_d4_ != NULL) {
        rowEntries = textWindow->pScreenData_d4_;
        characterIndex = textWindow->characterDataOffset_a0_ >> 5;
        for (i = 0; i < textWindow->height_aa_; i++) {
            for (j = 0; j < textWindow->width_a8_; j++) {
                rowEntries[j] = characterIndex;
                characterIndex++;
            }
            rowEntries += textWindow->width_a8_;
        }
        textWindow->state_9c_++;
    }
}
