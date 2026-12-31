#include <globaldefs.h>

struct MenuLayoutTextEntryList_0207f524;

struct Struct_0208077c {
    char unknown_0_[0x28];
    short offsetX_28_;
};

extern "C" struct Struct_0208077c* FindMenuLayoutTextEntry_0207f6ac(struct MenuLayoutTextEntryList_0207f524* textEntries, int textId);

// USA: SetMenuLayoutTextOffsetX_0208077c
extern "C" ARM void SetMenuLayoutTextOffsetX_0208077c(void* menuLayout, int textId, short offsetX) {
    struct Struct_0208077c* textEntry = FindMenuLayoutTextEntry_0207f6ac((struct MenuLayoutTextEntryList_0207f524*)((char*)menuLayout + 4), textId);
    if (textEntry != NULL) {
        textEntry->offsetX_28_ = offsetX;
    }
}
