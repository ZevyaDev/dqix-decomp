#include <globaldefs.h>

extern "C" void* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void RotateMenuCharacterModelRight_ov023_021fccec(void* modelObject, void* menu);
extern "C" void func_ov023_021f66bc(void* arg0, int arg1, void* arg2);

// USA: RotateAttributesModelRight_ov004_02162b04
extern "C" ARM int RotateAttributesModelRight_ov004_02162b04(void* menu) {
    void* characterModelObject = FindMenuObject_ov004_0215e47c(menu, 0x82);
    if (characterModelObject != NULL) {
        RotateMenuCharacterModelRight_ov023_021fccec(characterModelObject, menu);
        func_ov023_021f66bc(menu, 0x87, (void*)1);
    }
    return 0;
}
