#include <globaldefs.h>

extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void ShowPairedCursor_ov031_02223720(int, int, int, int);
extern unsigned char gConnectionListPage_ov031_02290cc0;
extern short gConnectionListCursorPositions_ov031_022490d2;
extern short data_ov031_022490d4;
extern short data_ov031_022490d6;
extern short data_ov031_022490d8;

// USA: ShowConnectionListCursor_ov031_02232ce8
extern "C" ARM void ShowConnectionListCursor_ov031_02232ce8(void) {
    unsigned char cursorIndex = gConnectionListPage_ov031_02290cc0;
    if (cursorIndex < 4) {
        int cursorPositionOffset = cursorIndex * 8;
        unsigned short left = *(unsigned short*)((char*)&gConnectionListCursorPositions_ov031_022490d2 + cursorPositionOffset);
        unsigned short right = *(unsigned short*)((char*)&data_ov031_022490d6 + cursorPositionOffset);
        unsigned short top = *(unsigned short*)((char*)&data_ov031_022490d4 + cursorPositionOffset);
        unsigned short bottom = *(unsigned short*)((char*)&data_ov031_022490d8 + cursorPositionOffset);
        ShowCornerCursor_ov031_022237dc(left, right, top, bottom);
    } else {
        int cursorPositionOffset = cursorIndex * 8;
        unsigned short left = *(unsigned short*)((char*)&gConnectionListCursorPositions_ov031_022490d2 + cursorPositionOffset);
        unsigned short right = *(unsigned short*)((char*)&data_ov031_022490d6 + cursorPositionOffset);
        unsigned short top = *(unsigned short*)((char*)&data_ov031_022490d4 + cursorPositionOffset);
        ShowPairedCursor_ov031_02223720(0, left, right, top);
    }
}
