#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/CombatScriptContext.h"

struct Struct_0201c1c8;

// USA: RunSetMinimapOffsetCommand_0201f4cc
extern "C" ARM int RunSetMinimapOffsetCommand_0201f4cc(Script::Parameter* params) {
    const Script::Parameter* paramList = params;
    int offsetX = paramList[0].ToInt();
    int offsetY = paramList[1].ToInt();
    char* subScreenDisplay = data_020fdc4c.pSubScreenDisplay_10_;
    *(int*)(subScreenDisplay + 0x18) = offsetX;
    *(int*)(subScreenDisplay + 0x1c) = offsetY;
    return 1;
}
