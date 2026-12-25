#include <globaldefs.h>

struct Struct_ov005_02153954;

// USA: GetEquipMenuSelectionPosition_ov005_021553b4
extern "C" ARM void GetEquipMenuSelectionPosition_ov005_021553b4(Struct_ov005_02153954* equipMenuUI, int selectionIndex, int* outX, int* outY) {
    if (selectionIndex >= 0 && selectionIndex < 8) {
        *outX = 0x85;
        *outY = 0x17;
        return;
    }
    if (selectionIndex >= 8 && selectionIndex < 24) {
        int cellIndex = selectionIndex - 8;
        *outX = (cellIndex % 4) * 26 + 0x8d;
        *outY = (cellIndex / 4) * 26 + 0x34;
        return;
    }
}
