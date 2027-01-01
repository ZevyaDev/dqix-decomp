#include <globaldefs.h>

extern "C" void CopyTruncatedString_020464a4(char* source, char* destination, int destinationSize);

// USA: SetMessageName_0204653c
extern "C" ARM void SetMessageName_0204653c(void* messageWindow, char* name) {
#if defined(jpn)
    CopyTruncatedString_020464a4(name, (char*)messageWindow + 0x2fc, 0x40);
#else
    CopyTruncatedString_020464a4(name, (char*)messageWindow + 0x42c, 0x40);
#endif
}
