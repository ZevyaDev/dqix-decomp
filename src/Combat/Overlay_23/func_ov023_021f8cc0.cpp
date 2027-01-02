#include <globaldefs.h>

struct Struct_ov023_021f8cc0 { unsigned int unknown_0_[3]; };

// USA: GetMenuTextLabelCursorOffset_ov023_021f8cc0
extern "C" ARM void GetMenuTextLabelCursorOffset_ov023_021f8cc0(struct Struct_ov023_021f8cc0* cursorOffset, char* textLabel) {
    *cursorOffset = *(struct Struct_ov023_021f8cc0*)(textLabel + 0x24);
}
