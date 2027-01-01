#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

extern "C" void RecordErrorCode_0209953c(unsigned short);

struct Struct_0206ed44;
struct Struct_0206ed44_2;
extern "C" void AddFieldMonsterData_0206eeec(struct Struct_0206ed44* fieldMonsterList, struct Struct_0206ed44_2* fieldMonsterData);

struct Struct_02108d04 {
    short monsterIdCount_0_;
    short unknown_2_;
    void* pMonsterAllocator_4_;
    void* pMonsterIds_8_;
    void* pFieldMonsterList_c_;
};
extern struct Struct_02108d04 gFieldMonsterDataScriptContext_02108d04;

struct Struct_0206ed44_3 {
    short monsterId_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    int packedBehavior_4_;
    short size_8_;
    short attack_a_;
    short defense_c_;
};

// USA: RunAddFieldMonsterDataCommand_0206ed44
extern "C" ARM int RunAddFieldMonsterDataCommand_0206ed44(void* params) {
    struct Struct_0206ed44_3* fieldMonsterData;
    int i;
    short* monsterIds;
    int monsterId;
    monsterId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    monsterIds = (short*)gFieldMonsterDataScriptContext_02108d04.pMonsterIds_8_;
    if (monsterIds != 0) {
        for (i = 0; i < gFieldMonsterDataScriptContext_02108d04.monsterIdCount_0_; i++) {
            if (monsterIds[i] == monsterId) break;
        }
        if (i == gFieldMonsterDataScriptContext_02108d04.monsterIdCount_0_) {
            return 1;
        }
    }
    fieldMonsterData = (struct Struct_0206ed44_3*)((SafeAllocator*)gFieldMonsterDataScriptContext_02108d04.pMonsterAllocator_4_)->Allocate(0x14);
    if (fieldMonsterData == 0) {
        RecordErrorCode_0209953c(2);
        return 0;
    }
    fieldMonsterData->monsterId_0_ = (short)monsterId;
    fieldMonsterData->unknown_2_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    fieldMonsterData->unknown_3_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    fieldMonsterData->packedBehavior_4_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x18)))->ToInt();
    fieldMonsterData->size_8_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x20)))->ToFloat());
    fieldMonsterData->attack_a_ = (short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x28)))->ToInt();
    fieldMonsterData->defense_c_ = (short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x30)))->ToInt();
    if (((unsigned int)fieldMonsterData->packedBehavior_4_ << 26 >> 29) == 0) {
        fieldMonsterData->packedBehavior_4_ &= ~7;
    }
    AddFieldMonsterData_0206eeec((struct Struct_0206ed44*)gFieldMonsterDataScriptContext_02108d04.pFieldMonsterList_c_, (struct Struct_0206ed44_2*)fieldMonsterData);
    return 1;
}
