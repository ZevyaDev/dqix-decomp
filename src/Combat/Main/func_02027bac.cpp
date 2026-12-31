#include <globaldefs.h>

struct Struct_02027bac {
#if defined(jpn)
    unsigned char unknown1_0_[0x9cb];
#else
    unsigned char unknown_0_[0xa97];
#endif
    unsigned char partyPanelFlags_a97_;
};

// USA: SetPartyPanelFlags_02027bac
extern "C" ARM void SetPartyPanelFlags_02027bac(struct Struct_02027bac* subScreenDisplay, unsigned char flagBits) {
    subScreenDisplay->partyPanelFlags_a97_ |= flagBits;
}
