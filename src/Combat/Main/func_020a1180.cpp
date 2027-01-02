#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_020a1180 {
    unsigned int id_0_0_ : 9;
    unsigned int maleNameSortIndex_1_1_ : 9;
    unsigned int femaleNameSortIndex_2_2_ : 9;
    unsigned int category_3_3_ : 3;
    unsigned int plateType_3_6_ : 2;
    int pText_4_;
    int pNext_8_;
};
extern "C" void ClearAccoladeEntry_020a1380(struct Struct_020a1180* entry);

extern "C" int func_020d2ff0(const char* string);

struct Struct_020a1180_2;
struct Struct_020a1568;
extern "C" void AppendAccoladeEntry_020a1568(struct Struct_020a1568* table, struct Struct_020a1180_2* entry);

unsigned char gAccoladeTableScriptContext_02109d94;
unsigned short data_02109d96;
struct Struct_020a1568* data_02109d98;
SafeAllocator* data_02109d9c;
short* data_02109da0;

extern const char gStringFormat_020f1914[];

// USA: RunAppendAccoladeEntryCommand_020a1180
extern "C" ARM int RunAppendAccoladeEntryCommand_020a1180(Script::Parameter* params, int numParams) {
    struct Struct_020a1180 entry;
    ClearAccoladeEntry_020a1380(&entry);
    ClearAccoladeEntry_020a1380(&entry);

    entry.id_0_0_ = params[0].ToInt();

    if (data_02109da0 != 0 && data_02109d96 != 0) {
        bool isInIdFilter = false;
        for (int i = 0; i < data_02109d96; i++) {
            if (entry.id_0_0_ == data_02109da0[i]) {
                isInIdFilter = true;
                break;
            }
        }
        if (!isInIdFilter) {
            return 1;
        }
    }

    entry.maleNameSortIndex_1_1_ = params[1].ToInt();
    entry.femaleNameSortIndex_2_2_ = params[2].ToInt();
    entry.category_3_3_ = params[3].ToInt();

    if (!(gAccoladeTableScriptContext_02109d94 & 1)) {
        if (entry.category_3_3_ == 0 || entry.category_3_3_ == 1) return 1;
    }
    if (!(gAccoladeTableScriptContext_02109d94 & 2)) {
        if (entry.category_3_3_ == 2) return 1;
    }
    if (!(gAccoladeTableScriptContext_02109d94 & 4)) {
        if (entry.category_3_3_ == 7) return 1;
    }
    if (!(gAccoladeTableScriptContext_02109d94 & 8)) {
        if (entry.category_3_3_ == 3 || entry.category_3_3_ == 4 || entry.category_3_3_ == 5 || entry.category_3_3_ == 6) return 1;
    }

    entry.plateType_3_6_ = params[4].ToInt();

    const char* text = params[5].ToString();
    int textLength = func_020d2ff0(text);
    entry.pText_4_ = (int)data_02109d9c->Allocate(textLength + 1);
    sprintf((char*)entry.pText_4_, gStringFormat_020f1914, text);
    ((char*)entry.pText_4_)[textLength] = 0;
    AppendAccoladeEntry_020a1568(data_02109d98, (struct Struct_020a1180_2*)&entry);

    return 1;
}
