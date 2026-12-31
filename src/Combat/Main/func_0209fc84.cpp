#include <globaldefs.h>

struct Struct_0209d38c {
    char unknown_0_[4];
    char* pBattle_4_;
    char unknown_8_[0x90];
    int matchingRecordCount_98_;
};

// USA: GetDefeatRecordCount_0209fc84
extern "C" ARM int GetDefeatRecordCount_0209fc84(struct Struct_0209d38c* script, int isCountingMatches) {
    return (isCountingMatches == 0) ? *(unsigned char*)(script->pBattle_4_ + 0x8e07) : script->matchingRecordCount_98_;
}
