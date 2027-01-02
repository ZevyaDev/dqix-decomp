#include <globaldefs.h>

struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(struct TextWindowManager_0205d1e0* windowManager);
struct TextWindowManager_0205d228;
extern "C" void DrawTextWindows_0205d228(struct TextWindowManager_0205d228* windowManager);
extern "C" void FillBGUnderTextWindows_0205da88(void* windowManager, int fillBGIndex, int windowBGIndex, int screenEntry);
struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(struct TextWindowManager_0205d274* windowManager);
extern "C" void DrawGuestListCursor_ov003_0217033c(char* guestList);
#if defined(jpn)
extern "C" void DrawGuestListCloseButton_ov003_021702e4(void* guestList);
#else
struct Struct_ov003_0217019c;
extern "C" void DrawGuestListCloseButton_ov003_021702e4(struct Struct_ov003_0217019c* guestList);
#endif
extern "C" void DrawGuestListSelectionMarks_ov003_021704e8(char* guestList);
struct Struct_ov003_0217019c;
extern "C" void* GetZone3D_02012fe4(void);
struct Struct_ov003_0216dee4;
extern "C" void DrawGuestListMetatileAt_ov003_0216dee4(struct Struct_ov003_0216dee4* spriteSet, int metatileIndex, int x, int y, int destinationObjIndex, int paletteIndex, int priority);

struct Struct_ov003_0217019c_2 {
    char unknown_0_[1];
    signed char state_1_;
    char unknown_2_[0x3a];
    void* pWindowManager_3c_;
    char unknown_40_[0x3b0 - 0x40];
    int rowVocations_3b0_[8];
};

// USA: DrawGuestList_ov003_0217019c
extern "C" ARM void DrawGuestList_ov003_0217019c(struct Struct_ov003_0217019c_2* guestList) {
    if (guestList->pWindowManager_3c_ == 0) return;
    signed char state = guestList->state_1_;
    if (state == 0 || state == 1 || state == 7) return;

    ClearTextWindowManagerBGScreenData_0205d1e0((struct TextWindowManager_0205d1e0*)guestList->pWindowManager_3c_);
    DrawTextWindows_0205d228((struct TextWindowManager_0205d228*)guestList->pWindowManager_3c_);
    FillBGUnderTextWindows_0205da88(guestList->pWindowManager_3c_, 2, 1, 1);
    FlushTextWindowManagerBGScreenData_0205d274((struct TextWindowManager_0205d274*)guestList->pWindowManager_3c_);

    DrawGuestListCursor_ov003_0217033c((char*)guestList);
    DrawGuestListSelectionMarks_ov003_021704e8((char*)guestList);
    DrawGuestListCloseButton_ov003_021702e4((struct Struct_ov003_0217019c*)guestList);

#if !defined(jpn)
    signed char currentState = guestList->state_1_;
    switch (currentState) {
        case 0:
        case 1:
            return;
    }
    GetZone3D_02012fe4();

    int x = 0x51;
    int y = 0x2e;
    int destinationObjIndex = 0x40;
    for (int i = 0; i < 8; i++) {
        int vocation = guestList->rowVocations_3b0_[i];
        if (vocation < 0) return;
        DrawGuestListMetatileAt_ov003_0216dee4((struct Struct_ov003_0216dee4*)((char*)guestList + 0x68), vocation + 9, x, y, destinationObjIndex, 2, 3);
        destinationObjIndex += 1;
        y += 0x10;
    }
#endif
}
