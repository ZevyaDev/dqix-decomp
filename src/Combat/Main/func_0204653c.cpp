#include <globaldefs.h>

extern "C" void func_020464a4(char* arg0, char* arg1, int arg2);

// USA: SetMessageName_0204653c
extern "C" ARM void SetMessageName_0204653c(void* messageWindow, char* name) {
#if defined(jpn)
    func_020464a4(name, (char*)messageWindow + 0x2fc, 0x40);
#else
    func_020464a4(name, (char*)messageWindow + 0x42c, 0x40);
#endif
}
