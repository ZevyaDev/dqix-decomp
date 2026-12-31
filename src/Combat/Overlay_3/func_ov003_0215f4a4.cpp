#include <globaldefs.h>

struct Struct_ov003_0215f4a4_3 {
    char unknown_0_[0xd];
    unsigned char keyAction_d_;
    char unknown_e_[0x14 - 0xd - 1];
};

struct Struct_ov003_0215f4a4 {
    struct Struct_ov003_0215f4a4_3* pKeys_0_;
    char unknown_4_[2];
    short keyCount_6_;
};

struct Struct_ov003_0215f4a4_2 {
    char unknown_0_[4];
    struct Struct_ov003_0215f4a4* pKeyList_4_;
};

// USA: FindKeyByAction_ov003_0215f4a4
extern "C" ARM struct Struct_ov003_0215f4a4_3* FindKeyByAction_ov003_0215f4a4(struct Struct_ov003_0215f4a4_2* keyboard, int keyAction) {
    struct Struct_ov003_0215f4a4* keyList = keyboard->pKeyList_4_;
    short keyCount = keyList->keyCount_6_;
    struct Struct_ov003_0215f4a4_3* key = keyList->pKeys_0_;
    short i = 0;
    while (i < keyCount) {
        if (key->keyAction_d_ == keyAction) return key;
        i = (short)(i + 1);
        key = (struct Struct_ov003_0215f4a4_3*)((char*)key + 0x14);
    }
    return 0;
}
