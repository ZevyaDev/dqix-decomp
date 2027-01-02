#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void RotateMenuCharacterModelLeft_ov023_021fcc68(void* modelObject, void* menu);
#if defined(jpn)
extern "C" void func_ov023_021f66bc(void* arg0, int arg1, void* arg2);
#else
extern "C" void func_ov023_021f66f4(void* arg0, int arg1, void* arg2);
#endif

// USA: RotateAttributesModelLeft_ov004_02162acc
extern "C" ARM int RotateAttributesModelLeft_ov004_02162acc(void* menu) {
    void* characterModelObject = FindMenuObject_ov004_0215e47c(menu, 0x82);
    if (characterModelObject != NULL) {
        RotateMenuCharacterModelLeft_ov023_021fcc68(characterModelObject, menu);
#if defined(jpn)
        func_ov023_021f66bc(menu, 0x86, (void*)1);
#else
        func_ov023_021f66f4(menu, 0x86, (void*)1);
#endif
    }
    return 0;
}
