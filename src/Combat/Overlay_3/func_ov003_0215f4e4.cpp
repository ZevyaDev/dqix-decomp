#include <globaldefs.h>

struct Struct_ov003_0215f4e4_2;
struct Struct_ov003_0215f4e4 {
    Struct_ov003_0215f4e4_2* pSelectedKey_0_;
};

extern "C" Struct_ov003_0215f4e4_2* FindKeyByAction_ov003_0215f4a4(Struct_ov003_0215f4e4* keyboard, int keyAction);

// USA: SelectKeyboardKey_ov003_0215f4e4
extern "C" ARM void SelectKeyboardKey_ov003_0215f4e4(Struct_ov003_0215f4e4* keyboard, int keyAction) {
    Struct_ov003_0215f4e4_2* key = FindKeyByAction_ov003_0215f4a4(keyboard, keyAction);
    if (key != 0) {
        keyboard->pSelectedKey_0_ = key;
    }
}
