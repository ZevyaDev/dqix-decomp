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
extern "C" void SetMenuObjectNudgedDownLeftById_ov023_021f66f4(void* menu, int id, void* arg2);
#endif

// USA: func_ov004_02162acc
extern "C" ARM int func_ov004_02162acc(void* arg0) {
    void* var0 = FindMenuObject_ov004_0215e47c(arg0, 0x82);
    if (var0 != NULL) {
        RotateMenuCharacterModelLeft_ov023_021fcc68(var0, arg0);
#if defined(jpn)
        func_ov023_021f66bc(arg0, 0x86, (void*)1);
#else
        SetMenuObjectNudgedDownLeftById_ov023_021f66f4(arg0, 0x86, (void*)1);
#endif
    }
    return 0;
}
