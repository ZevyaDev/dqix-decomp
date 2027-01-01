#include <globaldefs.h>

extern "C" void* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void* GetMenuCallbacks_ov011_02184a30(void* menu, unsigned int* outCallbackCount);

struct Struct_ov004_021632bc {
    char unknown_0_[0x1868];
    void* pRotateLeftCallback_1868_;
    void* pRotateRightCallback_186c_;
};

// USA: SetAttributesModelRotateCallbacks_ov004_021632bc
extern "C" ARM int SetAttributesModelRotateCallbacks_ov004_021632bc(void* menu) {
    Struct_ov004_021632bc* characterModelObject = (Struct_ov004_021632bc*)FindMenuObject_ov004_0215e47c(menu, 0x82);
    if (characterModelObject == NULL) return 0;
    unsigned int callbackCount = 0;
    char* callbacks = (char*)GetMenuCallbacks_ov011_02184a30(menu, &callbackCount);
    characterModelObject->pRotateLeftCallback_1868_ = callbacks + 0x2c;
    characterModelObject->pRotateRightCallback_186c_ = callbacks + 0x30;
    return 0;
}
