#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

struct Struct_0214e33c {
    short questIdCount_0_;
    short unknown_2_;
    void* pQuestIds_4_;
    void* pAllocator_8_;
    void* pMessageList_c_;
};
extern struct Struct_0214e33c gBattleQuestMessageScriptContext_0214e33c;
extern int gBattleQuestMessageScriptOpcodes_020f2308;

// USA: LoadBattleQuestMessages_020d7870
extern "C" ARM void LoadBattleQuestMessages_020d7870(void* messageList, void* allocator, struct Struct_02013fb4* fileData, int fileSize, unsigned char isQuestIdFilterUnchanged) {
    char script[0x430];
    gBattleQuestMessageScriptContext_0214e33c.pMessageList_c_ = messageList;
    gBattleQuestMessageScriptContext_0214e33c.pAllocator_8_ = allocator;
    if (isQuestIdFilterUnchanged == 0) {
        gBattleQuestMessageScriptContext_0214e33c.pQuestIds_4_ = (char*)messageList + 4;
        gBattleQuestMessageScriptContext_0214e33c.questIdCount_0_ = *(short*)((char*)messageList + 0x14);
    }
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gBattleQuestMessageScriptOpcodes_020f2308);
    ((Script*)((struct Struct_0201f040_2*)script))->Load(fileData, fileSize);
    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
}
