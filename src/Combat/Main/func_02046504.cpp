#include <globaldefs.h>

extern "C" void func_020464a4(char* arg0, char* arg1, int arg2);

#if defined(jpn)
enum { Enum_02046504_940 = 0x27c };
#else
enum { Enum_02046504_940 = 0x3ac };
#endif

// USA: SetMessageName_02046504
extern "C" ARM void SetMessageName_02046504(char* messageWindow, char* name) {
    func_020464a4(name, messageWindow + Enum_02046504_940, 0x40);
}
