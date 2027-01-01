#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_0218099c_7538 = 0x1faa };
#else
enum { Enum_ov000_0218099c_7538 = 0x1d72 };
#endif

extern "C" int OpenNextMemberCommandMenu_ov000_0217f62c(void* battleUI);
extern "C" void UpdateSlidePositions_ov000_02180594(void* battleUI, int ticks, int allocator);

struct Struct_ov000_0218099c {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

// USA: AdvanceToNextMemberCommand_ov000_0218099c
extern "C" ARM void AdvanceToNextMemberCommand_ov000_0218099c(void* battleUI, int ticks) {
    char* battleUIBytes = (char*)battleUI;
    for (int i = 0; i < 4; i++) {
        struct Struct_ov000_0218099c* panel = (struct Struct_ov000_0218099c*)(battleUIBytes + 0x958) + *(signed char*)(battleUIBytes + i + 0x6c);
        if (*(int*)(battleUIBytes + 0x17c) == panel->memberIndex_4c_) {
            if (!(panel->flags_24_ & 0x4)) {
                if (!OpenNextMemberCommandMenu_ov000_0217f62c(battleUIBytes)) {
                    return;
                }
                UpdateSlidePositions_ov000_02180594(battleUIBytes, ticks, 0);
                *(unsigned short*)(battleUIBytes + Enum_ov000_0218099c_7538) &= ~0x8;
                *(unsigned short*)(battleUIBytes + Enum_ov000_0218099c_7538) = (*(unsigned short*)(battleUIBytes + Enum_ov000_0218099c_7538) | 0x10) & ~0x20;
                return;
            }
            *(int*)(battleUIBytes + 0x910) = 0;
            *(int*)(battleUIBytes + 0x914) = 0;
            *(int*)(battleUIBytes + 0x918) = 0;
            *(int*)(battleUIBytes + 0x91c) = 0;
            *(unsigned short*)(battleUIBytes + Enum_ov000_0218099c_7538) &= ~0x38;
            return;
        }
    }
}
