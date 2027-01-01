#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02092d18_32630 = 0x7ca2 };
#else
enum { Enum_02092d18_32630 = 0x7f76 };
#endif

#include "GameState/GameState.h"

struct Struct_02092cd0;

// USA: FindMemberIndexByCallToArmsAnswer_02092d18
extern "C" ARM int FindMemberIndexByCallToArmsAnswer_02092d18(Struct_02092cd0*, int answer) {
    unsigned char* gameStateBytes = (unsigned char*)GameState::GetInstance();
    unsigned char i;
    for (i = 0; i < 4; i++) {
        if (answer == (gameStateBytes + i)[Enum_02092d18_32630]) {
            return (signed char)i;
        }
    }
    return -1;
}
