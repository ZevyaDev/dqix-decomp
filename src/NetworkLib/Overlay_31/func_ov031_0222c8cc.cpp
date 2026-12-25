#include <globaldefs.h>

extern "C" void ShowPairedCursor_ov031_02223720(int, int, int, int);
extern unsigned char gAccessPointListPage_ov031_02290c8c;
extern unsigned short gAccessPointListCursorPositions_ov031_02248e84[];
extern unsigned short data_ov031_02248e86[];
extern unsigned short data_ov031_02248e88[];

// USA: ShowAccessPointListCursor_ov031_0222c8cc
extern "C" ARM void ShowAccessPointListCursor_ov031_0222c8cc(void) {
	unsigned int cursorIndex = gAccessPointListPage_ov031_02290c8c;
	int cursorSpritePair = (cursorIndex < 4) ? 2 : 3;
	ShowPairedCursor_ov031_02223720(cursorSpritePair, gAccessPointListCursorPositions_ov031_02248e84[cursorIndex * 4], data_ov031_02248e88[cursorIndex * 4], data_ov031_02248e86[cursorIndex * 4]);
}
