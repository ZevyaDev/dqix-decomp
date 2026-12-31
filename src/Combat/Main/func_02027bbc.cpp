#include <globaldefs.h>

// USA: ClearPartyPanelFlags_02027bbc
extern "C" ARM void ClearPartyPanelFlags_02027bbc(unsigned char* subScreenDisplay, int flagBits) {
#if defined(jpn)
    subScreenDisplay[0x9cb] &= ~flagBits;
#else
    subScreenDisplay[0xa97] &= ~flagBits;
#endif
}
