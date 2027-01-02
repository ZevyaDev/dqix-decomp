#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

struct Struct_0205c53c;
struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;
struct MenuCursor_0205bcdc;

struct Struct_ov005_021571d0 {
    int unknown_0_;
    int pageCount_4_;
    char unknown_8_[0x30 - 0x8];
};

struct Struct_02001aac : Struct_ov005_021571d0 {
    char unknown_30_[0x50 - 0x30];
};

struct Struct_02001aac_2 : Struct_ov005_021571d0 {
    char unknown_30_[0x40 - 0x30];
};

struct Struct_ov005_02158ed0 {
    int unknown_0_;
    Struct_02001aac unknown_4_;
    Struct_02001aac_2 unknown_54_;
    char unknown_94_[0xa0 - 0x94];
    short unknown_a0_;
    short unknown_a2_;
    short unknown_a4_;
    short unknown_a6_;
    short unknown_a8_;
    short unknown_aa_;
    short unknown_ac_;
    short unknown_ae_;
    char unknown_b0_;
    unsigned char nextWindowId_b1_;
    char unknown_b2_[0xb5 - 0xb2];
    unsigned char isNextWindowTransparent_b5_;
    unsigned char isNextWindowFrameless_b6_;
    unsigned char fontSize_b7_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[0xe10];
    char* unknown_e10_;
    char unknown_e14_[LOW_REGION(0xee0, 0xee4) - 0xe14];
    Struct_ov005_02158ed0 unknown_ee4_;
    char unknown_f9c_[LOW_REGION(0x3d33, 0x3dbb) - LOW_REGION(0xee0, 0xee4) - sizeof(Struct_ov005_02158ed0)];
    signed char selectionIndex_3dbb_;
    char unknown_3dbc_[LOW_REGION(0x3d54, 0x3ddc) - LOW_REGION(0x3d34, 0x3dbc)];
    unsigned char itemCommandStep_3ddc_;
    unsigned char cursorChange_3ddd_;
    signed char cursorIndex_3dde_;
    unsigned char itemCommandState_3ddf_;

    Struct_ov005_02158ed0* inline_ov005_02158e04() { return &unknown_ee4_; }
};

extern "C" void InitMenuCursors_0205c53c(Struct_0205c53c* cursors);
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" void BuildEquipMenuItemCommandText_ov005_02159a30(Struct_ov005_02153954* equipMenuUI, char* buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenEquipMenuItemCommandWindow_ov005_02159904
extern "C" ARM void OpenEquipMenuItemCommandWindow_ov005_02159904(Struct_ov005_02153954* equipMenuUI) {
    Struct_ov005_02158ed0* windowManager = equipMenuUI->inline_ov005_02158e04();
    InitMenuCursors_0205c53c((Struct_0205c53c*)windowManager);
#if defined(jpn)
    if (equipMenuUI->selectionIndex_3dbb_ >= 0 && equipMenuUI->selectionIndex_3dbb_ < 8) {
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_4_, 1, 3, 0);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_54_, 1, 3, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_4_, 3);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_54_, 3);
    windowManager->unknown_4_.pageCount_4_ = 1;
    windowManager->unknown_54_.pageCount_4_ = 1;
    int cursorIndex = equipMenuUI->cursorIndex_3dde_;
    SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)&windowManager->unknown_4_, cursorIndex);
    SetMenuCursorIndex_0205bb04(&windowManager->unknown_54_, cursorIndex);
    } else {
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_4_, 1, 4, 0);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_54_, 1, 4, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_4_, 4);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_54_, 4);
    windowManager->unknown_4_.pageCount_4_ = 1;
    windowManager->unknown_54_.pageCount_4_ = 1;
    int cursorIndex = equipMenuUI->cursorIndex_3dde_;
    SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)&windowManager->unknown_4_, cursorIndex);
    SetMenuCursorIndex_0205bb04(&windowManager->unknown_54_, cursorIndex);
    }
#else
    int entryCount = 4;
    if (equipMenuUI->selectionIndex_3dbb_ >= 0 && equipMenuUI->selectionIndex_3dbb_ < 8)
        entryCount = 3;
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_4_, 1, entryCount, 0);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&windowManager->unknown_54_, 1, entryCount, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_4_, entryCount);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&windowManager->unknown_54_, entryCount);
    windowManager->unknown_4_.pageCount_4_ = 1;
    windowManager->unknown_54_.pageCount_4_ = 1;
    int cursorIndex = equipMenuUI->cursorIndex_3dde_;
    SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)&windowManager->unknown_4_, cursorIndex);
    SetMenuCursorIndex_0205bb04(&windowManager->unknown_54_, cursorIndex);
#endif
#if defined(jpn)
    equipMenuUI->unknown_ee4_.unknown_a0_ = 8;
    equipMenuUI->unknown_ee4_.unknown_a2_ = 7;
    equipMenuUI->unknown_ee4_.unknown_a4_ = 0xc;
    equipMenuUI->unknown_ee4_.unknown_a6_ = 9;
    equipMenuUI->unknown_ee4_.unknown_a8_ = 0xc;
    equipMenuUI->unknown_ee4_.unknown_aa_ = 8;
    equipMenuUI->unknown_ee4_.unknown_ac_ = 0xa;
    equipMenuUI->unknown_ee4_.unknown_ae_ = 0xe;
    equipMenuUI->inline_ov005_02158e04()->fontSize_b7_ = 0xa;
    equipMenuUI->inline_ov005_02158e04()->nextWindowId_b1_ = 1;
    equipMenuUI->inline_ov005_02158e04()->isNextWindowTransparent_b5_ = 0;
    equipMenuUI->inline_ov005_02158e04()->isNextWindowFrameless_b6_ = 0;
#else
    windowManager = equipMenuUI->inline_ov005_02158e04();
    windowManager->unknown_a8_ = 0xc;
    windowManager->unknown_aa_ = 8;
    windowManager->unknown_ac_ = 0xa;
    windowManager->unknown_ae_ = 0xe;
    windowManager->fontSize_b7_ = 0xa;
    windowManager->nextWindowId_b1_ = 1;
    windowManager->isNextWindowTransparent_b5_ = 0;
    windowManager->isNextWindowFrameless_b6_ = 0;
#endif
    memset(equipMenuUI->unknown_e10_, 0, LOW_REGION(0x800, 0x960));
    BuildEquipMenuItemCommandText_ov005_02159a30(equipMenuUI, equipMenuUI->unknown_e10_, 0);
#if defined(jpn)
    OpenTextWindow_0205d304(equipMenuUI->inline_ov005_02158e04(), equipMenuUI->unknown_e10_, 0, 1, 0, 0, 0);
#else
    OpenTextWindow_0205d304(windowManager, equipMenuUI->unknown_e10_, 0, 1, 0, 0, 0, 0);
#endif
}
