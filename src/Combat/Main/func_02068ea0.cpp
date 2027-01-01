#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);

extern char data_020f08f8[];
extern char gTextTagWords_020e80cc[];
extern char gTextTagFormat_020f08fa[];

// USA: BuildTextTag_02068ea0
extern "C" ARM void BuildTextTag_02068ea0(signed char* wordIndices, char* outTag) {
    if (wordIndices[0] < 0) {
        return;
    }
    char joinedWords[0x30];
    __clear(joinedWords, 0x30);
    int i;
    for (i = 0; i < 4; i++) {
        if (wordIndices[0] < 0) {
            break;
        }
        if (i != 0) {
            strcat(joinedWords, data_020f08f8);
        }
        signed char wordIndex = *wordIndices++;
        strcat(joinedWords, &gTextTagWords_020e80cc[wordIndex * 0xc]);
    }
    sprintf(outTag, gTextTagFormat_020f08fa, joinedWords);
}
