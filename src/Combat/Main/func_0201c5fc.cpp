#include <globaldefs.h>
#include "Resource/Script.h"

#if defined(jpn)
enum { Enum_0201c5fc_52 = 0x54, Enum_0201c5fc_56 = 0x58, Enum_0201c5fc_60 = 0x5c };
#else
enum { Enum_0201c5fc_52 = 0x34, Enum_0201c5fc_56 = 0x38, Enum_0201c5fc_60 = 0x3c };
#endif

#include "std_library_functions.h"

int fix32ReduceAngle0To2Pi(int v);

extern int gMapListZoneId_020ef2bc;
extern int gMapListScriptContext_020fdc14;

// USA: RunSetMapListRecordCommand_0201c5fc
extern "C" ARM int RunSetMapListRecordCommand_0201c5fc(void* params) {
    const Script::Parameter* paramList = static_cast<const Script::Parameter*>(params);

    if (gMapListZoneId_020ef2bc != paramList[0].ToInt())
        return 1;

    paramList[1].ToInt();
#if defined(jpn)
    const char* mapName = paramList[2].ToString();
    strcpy(*(char**)((char*)&gMapListScriptContext_020fdc14 + 0x4) + 0x2a, mapName);
#else
    paramList[2].ToString();
#endif
    paramList[3].ToInt();
    paramList[4].ToString();
    paramList[5].ToString();
    paramList[6].ToInt();
    paramList[7].ToString();
    paramList[8].ToInt();
    paramList[9].ToInt();
    paramList[10].ToInt();

    const char* lightingScriptName = paramList[11].ToString();
    if (lightingScriptName != NULL) {
        strcpy(*(char**)((char*)&gMapListScriptContext_020fdc14 + 0x4), lightingScriptName);
    }

    paramList[12].ToInt();

    *(unsigned short*)(*(char**)((char*)&gMapListScriptContext_020fdc14 + 0x4) + Enum_0201c5fc_52) =
        (unsigned short)fix32ReduceAngle0To2Pi((int)(4096.0f * paramList[13].ToFloat()));

    *(int*)(*(char**)((char*)&gMapListScriptContext_020fdc14 + 0x4) + Enum_0201c5fc_56) =
        (int)(4096.0f * paramList[14].ToFloat());

    *(int*)(*(char**)((char*)&gMapListScriptContext_020fdc14 + 0x4) + Enum_0201c5fc_60) =
        (int)(4096.0f * paramList[15].ToFloat());

    return 1;
}
