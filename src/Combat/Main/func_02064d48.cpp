#include <globaldefs.h>
#include "Resource/Script.h"

#if defined(jpn)
enum { Enum_02064d48_2112 = 0x860, Enum_02064d48_20 = 0x20 };
#else
enum { Enum_02064d48_2112 = 0x840, Enum_02064d48_20 = 0x14 };
#endif

#include "Combat/NodeLookup.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
extern "C" int IsGuestNPCId_02098268(int questersRest, int npcId);

extern "C" void* GetZone3D_02012fe4(void);

extern int gZoneNPCScriptContext_02108ce0;

struct Struct_02064d48 {
    short npcId_0_;
    unsigned char npcType_2_;
    unsigned char textSoundType_3_;
#if defined(jpn)
    char npcLabel_4_[12];
#endif
    char resourceName_4_[12];
    struct Struct_02064d48* pNext_10_;
};

// USA: RunAddNPCDataCommand_02064d48
extern "C" ARM int RunAddNPCDataCommand_02064d48(const Script::Parameter* params) {
    const Script::Parameter* paramList = params;
    int npcId = paramList[0].ToInt();
    char* zone = (char*)GetZone3D_02012fe4();

    if (IsQuestersRestZone_020981e4((int)(zone + Enum_02064d48_2112), *(unsigned short*)zone)) {
        if (IsGuestNPCId_02098268((int)(zone + Enum_02064d48_2112), npcId)) {
            return 1;
        }
    }

    if (FindNPCPlacement_0206db20(*(void**)((char*)&gZoneNPCScriptContext_02108ce0 + 4), npcId) == NULL) {
        return 1;
    }

    Struct_02064d48* npcData = (Struct_02064d48*)(*(SafeAllocator**)((char*)&gZoneNPCScriptContext_02108ce0 + 0))->Allocate(Enum_02064d48_20);
    if (npcData == NULL) {
        return 0;
    }

    npcData->npcId_0_ = (short)npcId;
    npcData->npcType_2_ = (unsigned char)paramList[1].ToInt();

#if defined(jpn)
    const char* npcLabel = paramList[2].ToString();
    if (npcLabel != NULL) {
        strcpy(npcData->npcLabel_4_, npcLabel);
    }
#else
    paramList[2].ToString();
#endif
    const char* resourceName = paramList[3].ToString();
    if (resourceName != NULL) {
        strcpy(npcData->resourceName_4_, resourceName);
    }

    npcData->textSoundType_3_ = (unsigned char)paramList[4].ToInt();

    Struct_02064d48** npcDataList = *(Struct_02064d48***)((char*)&gZoneNPCScriptContext_02108ce0 + 8);
    npcData->pNext_10_ = *npcDataList;
    *npcDataList = npcData;
    return 1;
}
