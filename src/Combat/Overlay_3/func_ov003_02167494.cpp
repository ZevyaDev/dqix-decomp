#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02167494_104 = 0x38 };
enum { Enum_ov003_02167494_116 = 0x44 };
enum { Enum_ov003_02167494_112 = 0x40 };
#else
enum { Enum_ov003_02167494_104 = 0x68 };
enum { Enum_ov003_02167494_116 = 0x74 };
enum { Enum_ov003_02167494_112 = 0x70 };
#endif


struct MenuLayout_0207fc6c;
extern "C" void UpdateMenuLayoutWindows_0207fc6c(struct MenuLayout_0207fc6c* menuLayout, int ticks);

struct Struct_ov003_02167494 {
    char unknown_0_[0x10];
    void* pMenuLayout_10_;
    char unknown_14_[Enum_ov003_02167494_104 - 0x14];
    int scrollX_68_;
    int scrollY_6c_;
    char unknown_70_[Enum_ov003_02167494_116 - Enum_ov003_02167494_112];
    unsigned char loadState_74_;
};

// USA: UpdatePattyMemberInfoPanel_ov003_02167494
extern "C" ARM void UpdatePattyMemberInfoPanel_ov003_02167494(struct Struct_ov003_02167494* memberInfoPanel, int ticks) {
    if (memberInfoPanel->loadState_74_ == 0 || memberInfoPanel->pMenuLayout_10_ == 0) return;

    if (ticks == 0) ticks = 1;
    UpdateMenuLayoutWindows_0207fc6c((struct MenuLayout_0207fc6c*)memberInfoPanel->pMenuLayout_10_, ticks);

    *(volatile int*)0x4001010 = 0;

    memberInfoPanel->scrollX_68_ -= ticks << 11;
    memberInfoPanel->scrollY_6c_ += ticks << 11;

    if (memberInfoPanel->scrollX_68_ < -0x100000) {
        memberInfoPanel->scrollX_68_ += 0x100000;
    }
    if (memberInfoPanel->scrollY_6c_ > 0x100000) {
        memberInfoPanel->scrollY_6c_ -= 0x100000;
    }

    int offsetMask = 0x1ff;
    int offsetY = memberInfoPanel->scrollY_6c_ >> 12;
    int offsetYMask = offsetMask << 16;
    int offsetYBits = offsetYMask & (offsetY << 16);
    int offsetXBits = offsetMask & (memberInfoPanel->scrollX_68_ >> 12);
    *(volatile int*)0x4001014 = offsetXBits | offsetYBits;
}
