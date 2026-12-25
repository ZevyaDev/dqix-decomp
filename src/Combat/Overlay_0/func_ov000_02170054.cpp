#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x88
#else
#define REGION_OFFSET_0 0x68
#endif


struct Struct_0203c0cc;
extern "C" void ResetSpriteText_0203c0f0(struct Struct_0203c0cc* spriteText);
extern "C" void ResetPanelCommandState_ov000_0216fe9c(void* commandState);

// USA: ResetPartyMemberPanelTextsAndCommand_ov000_02170054
extern "C" ARM void ResetPartyMemberPanelTextsAndCommand_ov000_02170054(void* panel) {
    ResetSpriteText_0203c0f0((struct Struct_0203c0cc*)((char*)panel + 0x50));
    ResetSpriteText_0203c0f0((struct Struct_0203c0cc*)((char*)panel + REGION_OFFSET_0));
    ResetPanelCommandState_ov000_0216fe9c((char*)panel + 0x8);
}
