#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/CombatScriptContext.h"

struct Struct_0201c1c8;
extern "C" void AllocateWorldMapEntries_02027b10(void* subScreenDisplay, int capacity);

// USA: RunAllocateWorldMapEntriesCommand_0201f390
extern "C" ARM int RunAllocateWorldMapEntriesCommand_0201f390(Script::Parameter* params) {
    const Script::Parameter* paramList = params;
    int capacity = paramList[0].ToInt();
    AllocateWorldMapEntries_02027b10(data_020fdc4c.pSubScreenDisplay_10_, capacity);
    return 1;
}
