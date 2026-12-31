#include <globaldefs.h>

extern "C" void CallMultibootParentCallback_ov027_021d8c6c(int childId, int event, int eventData);

// USA: NotifyMultibootError_ov027_021d9e04
extern "C" ARM void NotifyMultibootError_ov027_021d9e04(int childId, short errorCode) {
    short reportedCode = errorCode;
    CallMultibootParentCallback_ov027_021d8c6c(childId, 0xd, (int)&reportedCode);
}
