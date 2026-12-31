#include <globaldefs.h>

extern int data_020eed28;

typedef int (*Type_020019ac)(void*, void*);

// USA: ConvertWideCharacter_020019ac
extern "C" ARM int ConvertWideCharacter_020019ac(void* dst, void* wideCharacter) {
    void* characterConverters = *(void**)((char*)&data_020eed28 + 8);
    Type_020019ac convertCharacter = *(Type_020019ac*)((char*)characterConverters + 4);
    return convertCharacter(dst, wideCharacter);
}
