#include <globaldefs.h>

extern "C" void CopyTruncatedString_020464a4(char* source, char* destination, int destinationSize);

// USA: SetMessageName_02046558
extern "C" ARM void SetMessageName_02046558(void* messageWindow, char* name) {
    CopyTruncatedString_020464a4(name, (char*)messageWindow + 0x46c, 0x40);
}
