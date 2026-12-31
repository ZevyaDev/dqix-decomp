#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02169594_232 = 0xe4 };
enum { Enum_ov003_02169594_404 = 0x190 };
enum { Enum_ov003_02169594_392 = 0x184 };
enum { Enum_ov003_02169594_1261 = 0x4e9 };
enum { Enum_ov003_02169594_405 = 0x191 };
#else
enum { Enum_ov003_02169594_232 = 0xe8 };
enum { Enum_ov003_02169594_404 = 0x194 };
enum { Enum_ov003_02169594_392 = 0x188 };
enum { Enum_ov003_02169594_1261 = 0x4ed };
enum { Enum_ov003_02169594_405 = 0x195 };
#endif

struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;
struct MenuCursor_0205bcdc;

extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(struct MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

struct Struct_ov003_02169594 {
    int unknown_0_;
    int pageCount_4_;
    char unknown_8_[0x3c - 0x8];
    unsigned char hasColumnWrap_3c_;
    char unknown_3d_[0x50 - 0x3d];
};

struct Struct_ov003_02169594_2 {
    char unknown_0_[Enum_ov003_02169594_232];
    struct Struct_ov003_02169594 menuCursors_e8_[2];
    char unknown_188_[Enum_ov003_02169594_404 - Enum_ov003_02169594_392];
    unsigned char cursorWindowId_194_;
    char unknown_195_[Enum_ov003_02169594_1261 - Enum_ov003_02169594_405];
    signed char menuCursorIndex_4ed_;
    signed char digitCursorIndex_4ee_;
};

static inline struct Struct_ov003_02169594* inline_ov003_02169594(struct Struct_ov003_02169594_2* arg0, int arg1) { return &arg0->menuCursors_e8_[arg1]; }

// USA: ConfigureBankMenuCursors_ov003_02169594
extern "C" ARM void ConfigureBankMenuCursors_ov003_02169594(struct Struct_ov003_02169594_2* bank) {
    int columnCount;
    int rowCount;
    int itemCount;
    int pageCount;
    int cursorIndex;

    switch (bank->cursorWindowId_194_) {
    case 1:
        columnCount = 1;
        rowCount = 3;
        itemCount = 3;
        pageCount = 1;
        cursorIndex = bank->menuCursorIndex_4ed_;
        break;
    case 2:
        cursorIndex = bank->digitCursorIndex_4ee_;
        columnCount = 4;
        rowCount = 1;
        itemCount = 4;
        pageCount = 1;
        break;
    }

    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)inline_ov003_02169594(bank, 0), columnCount, rowCount, 0);
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)inline_ov003_02169594(bank, 1), columnCount, rowCount, 0);
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)inline_ov003_02169594(bank, 0), itemCount);
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)inline_ov003_02169594(bank, 1), itemCount);
    inline_ov003_02169594(bank, 0)->pageCount_4_ = pageCount;
    inline_ov003_02169594(bank, 1)->pageCount_4_ = pageCount;
    SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)inline_ov003_02169594(bank, 0), cursorIndex);
    SetMenuCursorIndex_0205bb04(inline_ov003_02169594(bank, 1), cursorIndex);
    struct Struct_ov003_02169594* keyCursor = inline_ov003_02169594(bank, 1);
    keyCursor->hasColumnWrap_3c_ = 0;
}
