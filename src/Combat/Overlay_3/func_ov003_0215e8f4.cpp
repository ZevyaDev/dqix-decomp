#include <globaldefs.h>

struct Struct_ov003_0215e8f4_2 {
    char unknown_0_[8];
    unsigned char* pKeyGrids_8_;
    char unknown_c_[2];
    short keyGridCount_e_;
};

struct Struct_ov003_0215e8f4 {
    char pSelectedKey_0_[4];
    struct Struct_ov003_0215e8f4_2* pKeyList_4_;
    char unknown_8_[0x1e - 8];
    unsigned char activeLayout_1e_;
};

// USA: GetActiveKeyGrid_ov003_0215e8f4
extern "C" ARM void* GetActiveKeyGrid_ov003_0215e8f4(struct Struct_ov003_0215e8f4* keyboard) {
    struct Struct_ov003_0215e8f4_2* keyList = keyboard->pKeyList_4_;
    unsigned char activeLayout = keyboard->activeLayout_1e_;
    unsigned char* keyGrid = keyList->pKeyGrids_8_;
    int keyGridCount = keyList->keyGridCount_e_;
    int i;
    for (i = 0; i < keyGridCount; i++, keyGrid += 8) {
        if (*keyGrid & activeLayout) {
            return keyGrid;
        }
    }
    return NULL;
}
