#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);
extern "C" int func_020426bc(void* text, void* outGlyphIndices, int font);
extern "C" void func_02042764(void* arg0, void* arg1, int arg2);

struct Struct_ov003_0215eeb8 {
    char unknown_0_[8];
    void* pText_8_;
    char unknown_c_[4];
    int textBufferSize_10_;
    char unknown_14_[0x1f - 0x14];
    unsigned char unknown_1f_;
};

// USA: DeleteLastKeyboardCharacter_ov003_0215eeb8
extern "C" ARM int DeleteLastKeyboardCharacter_ov003_0215eeb8(struct Struct_ov003_0215eeb8* keyboard) {
    void* text = keyboard->pText_8_;
    unsigned char font = keyboard->unknown_1f_;
    char glyphIndices[0x100];
    int keyboardEvent;

    __clear(glyphIndices, 0x100);
    int glyphCount = func_020426bc(text, glyphIndices, font);
    if (glyphCount == 0) {
        keyboardEvent = 9;
    } else {
        glyphIndices[glyphCount - 1] = 0;
        memset(text, 0, keyboard->textBufferSize_10_);
        func_02042764(glyphIndices, text, font);
        keyboardEvent = 8;
    }
    return keyboardEvent;
}
