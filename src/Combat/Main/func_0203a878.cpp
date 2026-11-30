#include <globaldefs.h>
extern "C" void ResetBattleNumberPopups_02039e7c(void*);

extern "C" void* DestroySPRSprite_0201c108(void* element);
extern "C" void* ConstructSPRSprite_0201c0e8(void* element);
extern "C" void __cxa_vec_ctor(void* arg0, int arg1, int arg2, void* arg3, void* arg4);

// USA: func_0203a878
extern "C" ARM void* func_0203a878(void* arg0) {
    __cxa_vec_ctor(arg0, 5, 0x88, (void*)ConstructSPRSprite_0201c0e8, (void*)DestroySPRSprite_0201c108);
    __cxa_vec_ctor((char*)arg0 + 0x2a8, 5, 0x88, (void*)ConstructSPRSprite_0201c0e8, (void*)DestroySPRSprite_0201c108);
    ResetBattleNumberPopups_02039e7c((void*)(arg0));
    return arg0;
}
