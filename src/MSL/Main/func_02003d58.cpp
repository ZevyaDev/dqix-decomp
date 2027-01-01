#include <globaldefs.h>

struct Struct_02003d58 {
    char* pNextCharacter_0_;
    int isAtEnd_4_;
};


// USA: ReadOrPutBackStringCharacter_02003d58
extern "C" ARM int ReadOrPutBackStringCharacter_02003d58(Struct_02003d58* stringReader, int character, int operation) {
    switch (operation) {
    case 0: {
        char character = *stringReader->pNextCharacter_0_;
        if (character == 0) {
            stringReader->isAtEnd_4_ = 1;
            return -1;
        }
        stringReader->pNextCharacter_0_++;
        return (unsigned char)character;
    }
    case 1:
        if (stringReader->isAtEnd_4_ == 0) {
            stringReader->pNextCharacter_0_--;
        } else {
            stringReader->isAtEnd_4_ = 0;
        }
        return character;
    case 2:
        return stringReader->isAtEnd_4_;
    default:
        return 0;
    }
}
