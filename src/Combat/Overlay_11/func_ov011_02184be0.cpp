#include <globaldefs.h>

// USA: SetMenuChoiceCallbacks_ov011_02184be0
extern "C" ARM void SetMenuChoiceCallbacks_ov011_02184be0(void* menu, int firstChoiceCallbackIndex, int secondChoiceCallbackIndex) {
    *(short*)((char*)menu + 0x1c0) = firstChoiceCallbackIndex;
    *(short*)((char*)menu + 0x1c2) = secondChoiceCallbackIndex;
}
