#include <globaldefs.h>

struct MenuLayoutTextEntryList_0207f524;
extern "C" void SetMenuLayoutTextEntryFlags_0207f7ac(struct MenuLayoutTextEntryList_0207f524*, int, int);

// USA: IncreaseMenuLayoutTextLineHeight_020810a0
extern "C" ARM void IncreaseMenuLayoutTextLineHeight_020810a0(void* menuLayout, int textId) {
    SetMenuLayoutTextEntryFlags_0207f7ac((struct MenuLayoutTextEntryList_0207f524*)((char*)menuLayout + 4), textId, 0x10);
}
