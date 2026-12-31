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

// USA: func_ov023_021f8140
extern "C" ARM void func_ov023_021f8140(struct Struct_ov023_021f8140* arg0, void* arg1) {
    if (arg0->flags_c_ & 0x8) return;
    int var0 = GameState::GetInstance()->GetTickCount();
    UpdateTextWindow_0204c87c((char*)arg0 + 0x20, var0);
    DrawTextWindow_0204c8f0((struct Struct_0204c8f0*)((char*)arg0 + 0x20));
    if (!(arg0->windowFlags_e5_ & 0x4)) return;
    FillBGUnderMenuWindow_ov023_021f86fc(arg0, arg1);
}
