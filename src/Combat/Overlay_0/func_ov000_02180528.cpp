#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x488
#define REGION_OFFSET_1 0x1f00
#define REGION_OFFSET_2 0x96
#else
#define REGION_OFFSET_0 0x448
#define REGION_OFFSET_1 0x1d00
#define REGION_OFFSET_2 0x5e
#endif


struct Struct_ov000_02180528 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[REGION_OFFSET_0 - 0x25];
};

extern "C" int PositionPartyMemberPanels_ov000_02174b14(void* battleUI);

// USA: CollapsePartyMemberPanelsAndResetSlide_ov000_02180528
extern "C" ARM int CollapsePartyMemberPanelsAndResetSlide_ov000_02180528(char* battleUI) {
    int i;
    for (i = 0; i < 4; i++) {
        signed char panelIndex = *(signed char*)(battleUI + i + 0x6c);
        struct Struct_ov000_02180528* panel = (struct Struct_ov000_02180528*)(battleUI + 0x958) + panelIndex;
        panel->flags_24_ &= ~0x4;
    }
    *(short*)(battleUI + REGION_OFFSET_1 + REGION_OFFSET_2) = 0x10;
    *(int*)(battleUI + 0x920) = 0x100;
    *(int*)(battleUI + 0x92c) = 8;
    *(int*)(battleUI + 0x924) = 0x100;
    *(int*)(battleUI + 0x928) = 0x100;
    return PositionPartyMemberPanels_ov000_02174b14(battleUI);
}
