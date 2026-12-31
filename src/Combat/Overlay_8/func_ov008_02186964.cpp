#include <globaldefs.h>

struct KeyMenuCursor_0205bef8;
struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;

extern "C" void InitKeyMenuCursor_0205bef8(KeyMenuCursor_0205bef8* cursor);
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

struct Struct_ov008_02186964 {
    int unknown_0_;
    int pageCount_4_;
};

struct Struct_ov008_02186964_2 {
    char unknown_0_[0x744];
    unsigned char entryIds_744_[8];
    unsigned char entryCount_74c_;
    char unknown_74d_[0x750 - 0x74d];
    Struct_ov008_02186964 keyMenuCursor_750_;
    char unknown_758_[0xb10 - 0x758];
    signed char state_b10_;
    char unknown_b11_[0xb18 - 0xb11];
    unsigned int flags_b18_;
    char unknown_b1c_[0xb28 - 0xb1c];
    unsigned char listId_b28_;
    unsigned char firstVisibleIndex_b29_;
};

// USA: ConfigureBattleRecordsMenuCursor_ov008_02186964
extern "C" ARM void ConfigureBattleRecordsMenuCursor_ov008_02186964(Struct_ov008_02186964_2* battleRecords) {
    int itemCount;
    int columnAndPageCount;
    int cursorIndex;
    int rowCount;
    columnAndPageCount = 1;
    rowCount = columnAndPageCount;
    itemCount = columnAndPageCount;
    cursorIndex = 0;
    if (battleRecords->state_b10_ == 3) {
        columnAndPageCount = 1;
        rowCount = battleRecords->entryCount_74c_;
        itemCount = rowCount;
        for (int i = 0; i < rowCount; i++) {
            if (battleRecords->listId_b28_ == battleRecords->entryIds_744_[i]) {
                cursorIndex = i;
                break;
            }
        }
        if (rowCount > 6) {
            battleRecords->flags_b18_ |= 0x10;
            if (cursorIndex > battleRecords->firstVisibleIndex_b29_ + 5) {
                battleRecords->firstVisibleIndex_b29_ = cursorIndex - 5;
            } else if (cursorIndex < battleRecords->firstVisibleIndex_b29_) {
                battleRecords->firstVisibleIndex_b29_ = cursorIndex;
            }
        }
    }
    InitKeyMenuCursor_0205bef8((KeyMenuCursor_0205bef8*)&battleRecords->keyMenuCursor_750_);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&battleRecords->keyMenuCursor_750_, columnAndPageCount, rowCount, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&battleRecords->keyMenuCursor_750_, itemCount);
    battleRecords->keyMenuCursor_750_.pageCount_4_ = columnAndPageCount;
    SetMenuCursorIndex_0205bb04(&battleRecords->keyMenuCursor_750_, cursorIndex);
}
