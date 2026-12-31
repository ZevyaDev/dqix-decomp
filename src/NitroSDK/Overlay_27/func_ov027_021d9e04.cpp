#include <globaldefs.h>

extern "C" void func_ov027_021d8c6c(int arg0, int arg1, int arg2);

// USA: NotifyMultibootError_ov027_021d9e04
extern "C" ARM void NotifyMultibootError_ov027_021d9e04(int childId, short errorCode) {
    short reportedCode = errorCode;
    func_ov027_021d8c6c(childId, 0xd, (int)&reportedCode);
}
