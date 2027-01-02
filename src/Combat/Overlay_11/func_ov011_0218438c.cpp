#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/Brightness.h"

extern "C" void InitHeapNode_ov011_021842a0(void* heap);
extern "C" void SaveMainBGControl_02074af4(void* save);

struct Struct_ov011_0218438c;
extern "C" void InitMenuObjectList_ov023_021f672c(struct Struct_ov011_0218438c* objectList);

struct BGControlSave_02074b64;
extern "C" void SaveSubBGControl_02074b64(struct BGControlSave_02074b64* save);

struct Struct_ov011_0218438c_2 {
    char unknown_0_[0x9c];
    int pCharacterData_9c_;
    int characterDataSize_a0_;
    int characterDataHeapId_a4_;
    int pScriptData_a8_;
    int scriptSize_ac_;
    int pDownloadBuffer_b0_;
    int downloadBufferSize_b4_;
    char unknown_b8_[0x54];
    int pendingScriptEntry_10c_;
    int runningScriptEntry_110_;
    int fieldUnloadFlags_114_;
    char unknown_118_[0x72];
    char unknown_18a_[2];
    int archiveLoadTaskId_18c_;
    int savedMainScreenOnTopBit_190_;
    char unknown_194_[0x10];
    unsigned char unknown_1a4_;
    unsigned char unknown_1a5_;
    char unknown_1a6_[2];
    int savedMainScreenLayers_1a8_;
    int savedSubScreenLayers_1ac_;
    short activeGridId_1b0_;
    short cursorObjectId_1b2_;
    int pCallbacks_1b4_;
    int callbackCount_1b8_;
    short runningCallback_1bc_;
    short defaultCallback_1be_;
    short firstChoiceCallbackIndex_1c0_;
    short secondChoiceCallbackIndex_1c2_;
    short firstChoiceScriptEntryId_1c4_;
    short secondChoiceScriptEntryId_1c6_;
    int isGridRefreshPending_1c8_;
    unsigned char isFinished_1cc_;
    unsigned char unknown_1cd_;
    char unknown_1ce_[2];
    int idleTicks_1d0_;
    int savedMainBGVRAMBanks_1d4_;
    int savedSubBGVRAMBanks_1d8_;
    int hostDisconnectedHandler_1dc_;
};

// USA: ResetMenu_ov011_0218438c
extern "C" ARM void ResetMenu_ov011_0218438c(struct Struct_ov011_0218438c_2* menu) {
    InitHeapNode_ov011_021842a0(menu);
    menu->pScriptData_a8_ = 0;
    menu->scriptSize_ac_ = 0;
    menu->pCharacterData_9c_ = 0;
    menu->characterDataSize_a0_ = 0;
    menu->characterDataHeapId_a4_ = -1;
    menu->pDownloadBuffer_b0_ = 0;
    menu->downloadBufferSize_b4_ = 0;
    memset(menu->unknown_b8_, 0, 0x54);
    menu->runningScriptEntry_110_ = -1;
    menu->pendingScriptEntry_10c_ = 0;
    menu->fieldUnloadFlags_114_ = 0;
    InitMenuObjectList_ov023_021f672c((struct Struct_ov011_0218438c*)((char*)menu + 0x118));
    menu->archiveLoadTaskId_18c_ = -1;
    SetFlags04(GetGameResources(), 0xc0);
    menu->savedMainScreenOnTopBit_190_ = (*(unsigned short*)0x4000304 & 0x8000) >> 15;
    menu->unknown_1a4_ = 0;
    menu->unknown_1a5_ = 0;
    SaveMainBGControl_02074af4((char*)menu + 0x194);
    SaveSubBGControl_02074b64((struct BGControlSave_02074b64*)((char*)menu + 0x194));
    menu->savedMainScreenLayers_1a8_ = (*(unsigned int*)0x4000000 & 0x1f00) >> 8;
    menu->savedSubScreenLayers_1ac_ = (*(unsigned int*)0x4001000 & 0x1f00) >> 8;
    menu->activeGridId_1b0_ = 0;
    menu->cursorObjectId_1b2_ = 0;
    menu->pCallbacks_1b4_ = 0;
    menu->callbackCount_1b8_ = 0;
    menu->runningCallback_1bc_ = 0;
    menu->defaultCallback_1be_ = 0;
    menu->firstChoiceCallbackIndex_1c0_ = 0;
    menu->secondChoiceCallbackIndex_1c2_ = 0;
    menu->firstChoiceScriptEntryId_1c4_ = 0;
    menu->secondChoiceScriptEntryId_1c6_ = 0;
    menu->isGridRefreshPending_1c8_ = 0;
    menu->idleTicks_1d0_ = 0;
    menu->savedMainBGVRAMBanks_1d4_ = 0;
    menu->savedSubBGVRAMBanks_1d8_ = 0;
    menu->hostDisconnectedHandler_1dc_ = 0;
    menu->isFinished_1cc_ = 0;
    menu->unknown_1cd_ = 0;
}
