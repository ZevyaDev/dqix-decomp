#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/CombatScriptContext.h"

struct Struct_0201d530;

// USA: RunSetMinimapScaleCommand_0201f600
extern "C" ARM int RunSetMinimapScaleCommand_0201f600(Script::Parameter* params) {
    const Script::Parameter* paramList = params;
    float scale = 4096.0f * paramList[0].ToFloat();
    *(int*)(data_020fdc4c.pSubScreenDisplay_10_ + 0x38) = (int)scale;
    return 1;
}
