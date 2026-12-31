#include <globaldefs.h>
#include "Resource/Script.h"
#if defined(jpn)
#include "NitroSDK/Filesystem/NarcHandle.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"
#include "NitroSDK/Filesystem/FileAccessor.h"
extern const char data_ov017_021d8489[];
extern const char data_ov017_021d848d[];
#endif

struct Struct_ov017_021d8438 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    int unknown_4_[];
};
extern struct Struct_ov017_021d8438 gTalkScriptState_ov017_021d8438;

struct Struct_ov017_021d7c54_5 {
    signed char questId_0_;
    signed char unknown_1_;
};
extern struct Struct_ov017_021d7c54_5 gTalkScriptMatchedQuestIds_ov017_021d7c54;

#if defined(jpn)
extern "C" Script::OpcodeLookupEntry gTalkScriptOpcodes_ov017_jpn_021d8434[];
#else
extern "C" Script::OpcodeLookupEntry gTalkScriptOpcodes_ov017_021d7c58[];
#endif

// USA: RunTalkScript_ov017_021ba810
extern "C" ARM int RunTalkScript_ov017_021ba810(const void* fileData, unsigned int fileSize, int npcId, int storyStep, int scriptKey, int talkCount, int zoneTalkCount) {
#if defined(jpn)
    NarcHandle narc;
    NitroVM machine;
    char filePath[0x50];
#endif
    Script script;
#if defined(jpn)
    char npcIdText[4];
#endif
    if (npcId < 0 || npcId > 999) {
        return 0;
    }
#if defined(jpn)
    if (!narc.Initialize(data_ov017_021d8489, static_cast<const unsigned char*>(fileData))) return 0;
    NitroVM_Initialize(&machine);
    unsigned int entrySize;
    bool isEntryFound;
    unsigned int i = 0;
    sprintf(npcIdText, data_ov017_021d848d, npcId);
    isEntryFound = false;
    while (PrepareReadFileInNARCByID(&machine, &narc, i)) {
        NitroVM_WriteOutFilePath(&machine, filePath, sizeof(filePath));
        entrySize = machine.fileInfo.endOffset - machine.fileInfo.startOffset;
        NitroVM_FinishRead(&machine);
        if (strstr(filePath, npcIdText)) {
            isEntryFound = true;
            break;
        }
        ++i;
    }
    if (!isEntryFound) {
        narc.Destroy();
        return 0;
    }
    fileData = narc.GetFileByIndex(i);
#endif
    gTalkScriptState_ov017_021d8438.unknown_4_[0] = storyStep;
    gTalkScriptState_ov017_021d8438.unknown_4_[6] = npcId;
    gTalkScriptState_ov017_021d8438.unknown_4_[1] = scriptKey;
    gTalkScriptState_ov017_021d8438.unknown_4_[3] = 0;
    gTalkScriptState_ov017_021d8438.unknown_4_[4] = 0;
    gTalkScriptState_ov017_021d8438.unknown_4_[5] = talkCount;
    gTalkScriptState_ov017_021d8438.unknown_4_[7] = zoneTalkCount;
    gTalkScriptState_ov017_021d8438.unknown_2_ = 0;
    gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_ = -1;
    gTalkScriptState_ov017_021d8438.unknown_0_ = 0;
    gTalkScriptState_ov017_021d8438.unknown_1_ = 0;
    gTalkScriptState_ov017_021d8438.unknown_4_[2] = 0;
    gTalkScriptMatchedQuestIds_ov017_021d7c54.unknown_1_ = -1;
    script.Initialize();
#if defined(jpn)
    script.SetOpcodeLookup(gTalkScriptOpcodes_ov017_jpn_021d8434);
#else
    script.SetOpcodeLookup(gTalkScriptOpcodes_ov017_021d7c58);
#endif
#if defined(jpn)
    script.Load(fileData, entrySize);
#else
    script.Load(fileData, fileSize);
#endif
    script.Execute();
#if defined(jpn)
    narc.Destroy();
#endif
    if (gTalkScriptState_ov017_021d8438.unknown_4_[3] != 0) {
        return gTalkScriptState_ov017_021d8438.unknown_4_[3];
    }
    return gTalkScriptState_ov017_021d8438.unknown_4_[4];
}
