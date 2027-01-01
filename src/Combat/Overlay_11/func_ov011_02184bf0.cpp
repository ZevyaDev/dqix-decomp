#include <globaldefs.h>

// USA: SetMenuChoiceScriptEntries_ov011_02184bf0
extern "C" ARM void SetMenuChoiceScriptEntries_ov011_02184bf0(void* menu, int firstChoiceScriptEntryId, int secondChoiceScriptEntryId) {
    *(short*)((char*)menu + 0x1c4) = firstChoiceScriptEntryId;
    *(short*)((char*)menu + 0x1c6) = secondChoiceScriptEntryId;
}
