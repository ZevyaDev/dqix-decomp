#include <globaldefs.h>

typedef void* (*Type_ov003_0215ef54)(void*);

struct Struct_ov003_0217f3c8 {
    Type_ov003_0215ef54 handlers_0_[9];
};

extern struct Struct_ov003_0217f3c8 gKeyboardKeyHandlers_ov003_0217f3c8;

// USA: PressSelectedKeyboardKey_ov003_0215ef54
extern "C" ARM void* PressSelectedKeyboardKey_ov003_0215ef54(void* keyboard) {
    unsigned char* keyboardView = (unsigned char*)keyboard;
    unsigned char* selectedKey = *(unsigned char**)keyboardView;
    struct Struct_ov003_0217f3c8 keyHandlers;
    if (selectedKey != 0) {
        keyHandlers = gKeyboardKeyHandlers_ov003_0217f3c8;
        return keyHandlers.handlers_0_[selectedKey[0xd]](keyboard);
    }
    return 0;
}
