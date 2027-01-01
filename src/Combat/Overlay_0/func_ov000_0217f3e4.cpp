#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x1f98
#define REGION_OFFSET_1 0x1fa6
#define REGION_OFFSET_2 0x1fa1
#else
#define REGION_OFFSET_0 0x1d60
#define REGION_OFFSET_1 0x1d6e
#define REGION_OFFSET_2 0x1d69
#endif

struct Struct_0205dd08;
extern "C" int GetTouchedTextWindowPageStep_0205dd08(struct Struct_0205dd08* windowManager);
struct MenuCursor_0205c4a8;
extern "C" void ChangeMenuCursorPage_0205c4a8(struct MenuCursor_0205c4a8* cursor, int pageStep);
struct MenuCursor_0205bb84;
extern "C" int GetMenuCursorIndex_0205bb84(struct MenuCursor_0205bb84* cursor);
struct MenuCursor_0205bcdc;
extern "C" void SetTouchMenuCursorIndex_0205bcdc(struct MenuCursor_0205bcdc* cursor, int index);

struct Struct_ov000_0217f3e4_2 {
    char unknown_0_[0x50];
};

struct Struct_0205bacc_2 {
    int unknown_0_;
    Struct_ov000_0217f3e4_2 unknown_4_;
    Struct_ov000_0217f3e4_2 unknown_54_;
};

struct Struct_ov000_0217f3e4_3 {
    char unknown_0_[0x188];
    Struct_0205bacc_2 windowManager_188_;
    char unknown_22c_[REGION_OFFSET_0 - 0x22c];
    signed char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
    char unknown_1d69_[REGION_OFFSET_1 - REGION_OFFSET_2];
    unsigned char weaponTypeRow_1d6e_;
    unsigned char weaponListRow_1d6f_;
};

struct Struct_ov000_0217f3e4 {
    char unknown_0_[0x18c - sizeof(Struct_ov000_0217f3e4_2)];
    Struct_ov000_0217f3e4_2 unknown_13c_[3];
    Struct_ov000_0217f3e4_2* inline_ov000_0217f3e4(int arg0) { return &unknown_13c_[arg0]; }
};

// USA: ChangeBattleMenuPageByTouch_ov000_0217f3e4
extern "C" ARM int ChangeBattleMenuPageByTouch_ov000_0217f3e4(struct Struct_ov000_0217f3e4_3* battleUI) {
    int pageStep = GetTouchedTextWindowPageStep_0205dd08((struct Struct_0205dd08*)&battleUI->windowManager_188_);
    if (pageStep == 0) {
        return 0;
    }
    Struct_ov000_0217f3e4_2* keyCursor = ((Struct_ov000_0217f3e4*)battleUI)->inline_ov000_0217f3e4(2);
    Struct_ov000_0217f3e4_2* touchCursor = ((Struct_ov000_0217f3e4*)battleUI)->inline_ov000_0217f3e4(1);
    ChangeMenuCursorPage_0205c4a8((struct MenuCursor_0205c4a8*)keyCursor, pageStep);
    int cursorIndex = GetMenuCursorIndex_0205bb84((struct MenuCursor_0205bb84*)keyCursor);
    SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)touchCursor, cursorIndex);
    switch (battleUI->windowStack_1d60_[battleUI->windowStackTop_1d68_]) {
    case 6:
        battleUI->weaponTypeRow_1d6e_ = cursorIndex;
        break;
    case 7:
        battleUI->weaponListRow_1d6f_ = cursorIndex;
        break;
    }
    return 1;
}
