#include <globaldefs.h>

extern "C" void CopyTruncatedString_020464a4(char* source, char* destination, int destinationSize);

#if defined(jpn)
enum { Enum_02046504_940 = 0x27c };
#else
enum { Enum_02046504_940 = 0x3ac };
#endif

// USA: SetMessageName_02046504
extern "C" ARM void SetMessageName_02046504(char* messageWindow, char* name) {
    CopyTruncatedString_020464a4(name, messageWindow + Enum_02046504_940, 0x40);
}
