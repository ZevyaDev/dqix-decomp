#include <globaldefs.h>

extern "C" void func_020464a4(char* arg0, char* arg1, int arg2);

// USA: SetMessageName_020464e8
#if defined(jpn)
extern "C" ARM void SetMessageName_020464e8(char* messageWindow, char* arg1) {
    func_020464a4(arg1, messageWindow + 0x23c, 0x40);
}
#else
extern "C" ARM void SetMessageName_020464e8(char* messageWindow, int arg1, char* name) {
    func_020464a4(name, messageWindow + 0x2ec + arg1 * 0x40, 0x40);
}
#endif
