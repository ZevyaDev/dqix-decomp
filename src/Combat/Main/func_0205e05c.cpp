#include <globaldefs.h>
#include "Resource/Script.h"

#if defined(jpn)
enum { Enum_0205e05c_48 = 0x50 };
#else
enum { Enum_0205e05c_48 = 0x30 };
#endif

struct Struct_0201c1c8;

extern void* gZoneSettingScriptContext_02108740[];

// USA: RunSetZoneShadowAlphaCommand_0205e05c
extern "C" ARM int RunSetZoneShadowAlphaCommand_0205e05c(Script::Parameter* params, int) {
    const Script::Parameter* paramList = params;
    *(int*)((char*)gZoneSettingScriptContext_02108740[1] + Enum_0205e05c_48) = paramList[0].ToInt();
    return 1;
}
