#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern "C" void ConstructOverlay34BackgroundLoader_ov034_022a29b8(void*);
extern "C" void func_ov034_022a29e4(void*);
extern "C" int __register_global_object(void*, void*, void*);

extern int gBackgroundLoader_ov034_022a2a6c;
extern int gBackgroundLoaderDestructorNode_ov034_022a2a60;

// USA: func_ov034_022a2a04
extern "C" __declspec(initcode) ARM void __sinit_ov034_022a2a04(void) {
    ConstructOverlay34BackgroundLoader_ov034_022a29b8(&gBackgroundLoader_ov034_022a2a6c);
    __register_global_object(&gBackgroundLoader_ov034_022a2a6c, (void*)func_ov034_022a29e4, &gBackgroundLoaderDestructorNode_ov034_022a2a60);
}
