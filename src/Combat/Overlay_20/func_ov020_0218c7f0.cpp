#include <globaldefs.h>

struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;
extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);

// USA: SetChoiceListGrid_ov020_0218c7f0
extern "C" ARM void SetChoiceListGrid_ov020_0218c7f0(unsigned char* choiceList, int columnCount, int rowCount) {
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)(choiceList + 0x20), columnCount, rowCount, 0);
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)(choiceList + 0x70), columnCount, rowCount, 0);
    int itemCount = columnCount * rowCount;
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)(choiceList + 0x20), itemCount);
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)(choiceList + 0x70), itemCount);
}
