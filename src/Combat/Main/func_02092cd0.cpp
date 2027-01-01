#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02092cd0_32630 = 0x7ca2 };
#else
enum { Enum_02092cd0_32630 = 0x7f76 };
#endif

#include "GameState/GameState.h"

struct Struct_02092cd0;

// USA: CountCallToArmsAnswers_02092cd0
extern "C" ARM unsigned int CountCallToArmsAnswers_02092cd0(Struct_02092cd0*, int answer) {
    unsigned char* gameStateBytes = (unsigned char*)GameState::GetInstance();
    unsigned char matchCount = 0;
    unsigned char i;
    for (i = 0; i < 4; i++) {
        if (answer == (gameStateBytes + i)[Enum_02092cd0_32630]) {
            matchCount++;
        }
    }
    return matchCount;
}
