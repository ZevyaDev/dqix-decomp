#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/CombatScriptContext.h"

struct Struct_0201c1c8;

// USA: RunSetMinimapScrollModeCommand_0201f844
extern "C" ARM int RunSetMinimapScrollModeCommand_0201f844(Script::Parameter* params) {
    const Script::Parameter* paramList = params;
    int var1 = paramList[0].ToInt();
    *(int*)(data_020fdc4c.pSubScreenDisplay_10_ + 0x14) = var1;
    return 1;
}
