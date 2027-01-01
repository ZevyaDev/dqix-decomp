#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0204c8f0;
struct Struct_ov023_021f8140 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0xe5 - 0xd];
    unsigned char windowFlags_e5_;
};

extern "C" void UpdateTextWindow_0204c87c(void* textWindow, int ticks);
extern "C" void DrawTextWindow_0204c8f0(struct Struct_0204c8f0* textWindow);
extern "C" void FillBGUnderMenuWindow_ov023_021f86fc(void* window, void* menu);

// USA: UpdateMenuWindow_ov023_021f8140
extern "C" ARM void UpdateMenuWindow_ov023_021f8140(struct Struct_ov023_021f8140* window, void* menu) {
    if (window->flags_c_ & 0x8) return;
    int tickCount = GameState::GetInstance()->GetTickCount();
    UpdateTextWindow_0204c87c((char*)window + 0x20, tickCount);
    DrawTextWindow_0204c8f0((struct Struct_0204c8f0*)((char*)window + 0x20));
    if (!(window->windowFlags_e5_ & 0x4)) return;
    FillBGUnderMenuWindow_ov023_021f86fc(window, menu);
}
