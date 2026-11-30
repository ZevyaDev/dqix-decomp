#include <globaldefs.h>

extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, int hashInput, int length);
extern "C" void func_ov031_0220b028(void* arg0, int arg1, int arg2);

// USA: func_ov031_022098ac
extern "C" ARM void func_ov031_022098ac(void* arg0, int arg1, int arg2) {
    UpdateSHA1Hash_ov031_0220b8f4((char*)arg0 + 0x2ec, arg1, arg2);
    func_ov031_0220b028((char*)arg0 + 0x3a4, arg1, arg2);
}
