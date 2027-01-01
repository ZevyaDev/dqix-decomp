#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209a088_2 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int : 19;
    unsigned int isResolved_3_7_ : 1;
};

struct Struct_0209a088 {
    struct Struct_0209a088_2 unknown_0_;
    void* unknown_4_;
    void* unknown_8_;
};

// USA: InitItemBattleParamTableFromFile_0209a088
extern "C" ARM void InitItemBattleParamTableFromFile_0209a088(struct Struct_0209a088* battleParamTable, struct Struct_0209a088_2* fileData) {
    if (fileData == NULL) return;
    memcpy(&battleParamTable->unknown_0_, fileData, 4);
    battleParamTable->unknown_4_ = (void*)(fileData + 1);
    battleParamTable->unknown_8_ = (char*)fileData + (battleParamTable->unknown_0_.entryCount_0_0_ * 0x2c + 4);
    if (battleParamTable->unknown_0_.isResolved_3_7_) return;
    battleParamTable->unknown_0_.isResolved_3_7_ = 1;
    fileData->isResolved_3_7_ = 1;
}
