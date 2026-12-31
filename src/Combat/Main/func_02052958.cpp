#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02042764(char* arg0, void* arg1, int arg2);
extern "C" int func_020426bc(void* text, void* outGlyphIndices, int font);
extern char gStringFormat_020ef078;

// USA: SetPartyMemberName_02052958
extern "C" ARM void SetPartyMemberName_02052958(char* partyMember, char* nameGlyphs, int isNameTextUpdated) {
    char nameText[0x30];
    char convertedGlyphs[0x30];
    int nameLength;

    __clear(nameText, 0x30);
    __clear(convertedGlyphs, 0x30);
    func_02042764(nameGlyphs, nameText, 1);
    nameLength = func_020426bc(nameText, convertedGlyphs, 1);
    memset(partyMember + 0x141, 0, 0xc);
    memcpy(partyMember + 0x141, nameGlyphs, nameLength);
    if (isNameTextUpdated) {
        char baseStatsName[0x30];
        __clear(baseStatsName, 0x30);
        func_02042764(nameGlyphs, baseStatsName, 1);
        sprintf(*(char**)(partyMember + 0x134), &gStringFormat_020ef078, baseStatsName);
    }
}
