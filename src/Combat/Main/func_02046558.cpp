#include <globaldefs.h>

extern "C" void func_020464a4(char* arg0, char* arg1, int arg2);

// USA: SetMessageName_02046558
extern "C" ARM void SetMessageName_02046558(void* messageWindow, char* name) {
    func_020464a4(name, (char*)messageWindow + 0x46c, 0x40);
}
