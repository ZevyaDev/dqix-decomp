#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);

struct Struct_ov003_0215f41c {
    void* pSelectedKey_0_;
    void* pKeyList_4_;
    char unknown_8_[0x18 - 8];
    int repeatTimer_18_;
    short repeatedKey_1c_;
    unsigned char activeLayout_1e_;
    char unknown_1f_;
    unsigned char isShiftOn_20_;
};

// USA: ResetKeyboardAndSelectKey_ov003_0215f41c
extern "C" ARM void ResetKeyboardAndSelectKey_ov003_0215f41c(struct Struct_ov003_0215f41c* keyboard, char* character) {
    int length;
    char* key;
    short keyCount;
    keyboard->pSelectedKey_0_ = 0;
    keyboard->repeatTimer_18_ = 0;
    keyboard->repeatedKey_1c_ = 0;
    keyboard->activeLayout_1e_ = 1;
    keyboard->isShiftOn_20_ = 0;
    length = func_020d2ff0(character);
    char* keyList = (char*)keyboard->pKeyList_4_;
    keyCount = *(short*)(keyList + 6);
    key = *(char**)(keyList + 0);
    for (short i = 0; i < keyCount; i++, key += 0x14) {
        void* keyCharacter = *(void**)(key + 4);
        if (keyCharacter != 0) {
            if (memcmp(keyCharacter, character, length) == 0) {
                keyboard->pSelectedKey_0_ = key;
                return;
            }
        }
    }
}
