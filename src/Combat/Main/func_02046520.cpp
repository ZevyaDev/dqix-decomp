#include <globaldefs.h>

extern "C" void CopyTruncatedString_020464a4(char* source, char* destination, int destinationSize);

#if defined(jpn)
enum { Enum_02046520_1004 = 0x2bc };
#else
enum { Enum_02046520_1004 = 0x3ec };
#endif

// USA: SetMessageName_02046520
extern "C" ARM void SetMessageName_02046520(char* messageWindow, char* name) {
    CopyTruncatedString_020464a4(name, messageWindow + Enum_02046520_1004, 0x40);
}
