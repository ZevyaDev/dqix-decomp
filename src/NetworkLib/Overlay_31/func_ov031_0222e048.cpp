#include <globaldefs.h>

struct Struct_ov031_0222e048 {
    unsigned int unknown_0_;
    unsigned int* pCursorOAMEntry_4_;
    unsigned char unknown_8_[12];
    unsigned char octetIndex_14_;
    unsigned char unknown_15_;
};
extern Struct_ov031_0222e048* gAddressEntryPage_ov031_02290c98;
extern unsigned char gAddressEntryDigitXPositions_ov031_02248f20[];

// USA: PlaceAddressEntryCursor_ov031_0222e048
extern "C" ARM void PlaceAddressEntryCursor_ov031_0222e048() {
    Struct_ov031_0222e048* addressEntryPage = gAddressEntryPage_ov031_02290c98;
    int octetIndex = addressEntryPage->octetIndex_14_;
    if (octetIndex > 3) octetIndex = 3;
    unsigned int* cursorOAMEntry = addressEntryPage->pCursorOAMEntry_4_;
    unsigned int cursorX = gAddressEntryDigitXPositions_ov031_02248f20[octetIndex * 3 + 2];
    unsigned int wordWithCursorY = (*cursorOAMEntry & 0xfe00ff00) | 0x28;
    cursorX = (cursorX & 0x1ff) << 16;
    *cursorOAMEntry = cursorX | wordWithCursorY;
}
