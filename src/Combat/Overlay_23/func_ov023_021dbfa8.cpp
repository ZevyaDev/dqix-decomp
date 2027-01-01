#include <globaldefs.h>

extern int gItemInfoPanelContext_ov023_021ff9e0[];

#if defined(jpn)
struct Struct_ov023_021dbfa8 { char unknown_0_[0x717]; unsigned char hasExternalBuffer_79b_0_ : 1; };
#else
struct Struct_ov023_021dbfa8 { char unknown_0_[0x79b]; unsigned char hasExternalBuffer_79b_0_ : 1; };
#endif

// USA: SetItemInfoPanelCharacterDataBuffer_ov023_021dbfa8
extern "C" ARM void SetItemInfoPanelCharacterDataBuffer_ov023_021dbfa8(struct Struct_ov023_021dbfa8* panel, int characterData) {
    if (characterData == 0) return;
#if defined(jpn)
    gItemInfoPanelContext_ov023_021ff9e0[5] = characterData;
#else
    gItemInfoPanelContext_ov023_021ff9e0[1] = characterData;
#endif
    panel->hasExternalBuffer_79b_0_ = 1;
}
