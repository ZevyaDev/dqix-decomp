#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_02108cec_7 {
    unsigned char storySubStep_0_;
    unsigned char storyStep_1_;
    unsigned char storyChapter_2_;
    unsigned char unknown_3_;
    short questStoryPlacementQuestId_4_;
    short npcId_6_;
    short questPlacementQuestId_8_;
    short placementCount_a_;
    short zoneId_c_;
    short unknown_e_;
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec_7 gNPCPlacementParseState_02108cec;

struct Struct_0201f040;
struct Struct_0201f040_2;
struct Struct_02013fb4;
struct Struct_0201f040_3;
extern int gNPCPlacementOpcodes_020f0994;

// USA: ParseNPCPlacementFile_0206da80
extern "C" ARM int ParseNPCPlacementFile_0206da80(int* placementList, unsigned char storyChapter, unsigned char storyStep, unsigned char storySubStep, int zoneId, int allocator, struct Struct_02013fb4* scriptData, int scriptSize) {
    char script[0x430];
    if (gNPCPlacementParseState_02108cec.pPlacementList_10_ != 0) {
        *placementList = 0;
        gNPCPlacementParseState_02108cec.placementCount_a_ = 0;
        gNPCPlacementParseState_02108cec.questPlacementQuestId_8_ = -1;
        gNPCPlacementParseState_02108cec.questStoryPlacementQuestId_4_ = -1;
        gNPCPlacementParseState_02108cec.npcId_6_ = -1;
    }
    *placementList = 0;
    gNPCPlacementParseState_02108cec.storyChapter_2_ = storyChapter;
    gNPCPlacementParseState_02108cec.storyStep_1_ = storyStep;
    gNPCPlacementParseState_02108cec.storySubStep_0_ = storySubStep;
    gNPCPlacementParseState_02108cec.zoneId_c_ = zoneId;
    gNPCPlacementParseState_02108cec.pPlacementList_10_ = placementList;
    gNPCPlacementParseState_02108cec.pAllocator_14_ = (void*)allocator;
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gNPCPlacementOpcodes_020f0994);
    ((Script*)((struct Struct_0201f040_2*)script))->Load(scriptData, scriptSize);
    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
    return 1;
}
