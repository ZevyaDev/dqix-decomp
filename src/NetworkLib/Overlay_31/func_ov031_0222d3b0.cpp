#include <globaldefs.h>

struct Struct_ov031_0222d3b0 {
	unsigned char unknown_0_[4];
	int* pCursorOAMEntry_4_;
	unsigned char unknown_8_[0x29 - 8];
	unsigned char textLength_29_;
};
extern Struct_ov031_0222d3b0* gTextEntryPage_ov031_02290c94;
extern unsigned char gTextEntryCursorRowYPositions_ov031_02248ecc[];
extern unsigned char gTextEntryCharacterXPositions_ov031_02248ed0[];

// USA: PlaceTextEntryCursor_ov031_0222d3b0
extern "C" ARM void PlaceTextEntryCursor_ov031_0222d3b0(void) {
	unsigned char textLength = gTextEntryPage_ov031_02290c94->textLength_29_;
	int* cursorOAMEntry = gTextEntryPage_ov031_02290c94->pCursorOAMEntry_4_;
	int column = textLength & 0xf;
	int row = textLength >> 4;
	if (textLength >= 0x20) {
		row = 1;
		column = 0xf;
	}
	unsigned char cursorY = gTextEntryCursorRowYPositions_ov031_02248ecc[row];
	unsigned char cursorX = gTextEntryCharacterXPositions_ov031_02248ed0[column];
	unsigned int oldPositionWord = *(unsigned int*)cursorOAMEntry;
	*(unsigned int*)cursorOAMEntry = (oldPositionWord & 0xfe00ff00u) | cursorY | (((unsigned int)cursorX << 23) >> 7);
}
