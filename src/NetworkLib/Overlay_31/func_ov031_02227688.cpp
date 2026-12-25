#include <globaldefs.h>

extern "C" void FreeLoadedFile_ov031_0223b710(int);
extern "C" void PushPointerToStack_ov031_0223bf48(int, void*);
extern int gMessageFilePool_ov031_02290c40;

// USA: func_ov031_02227688
extern "C" ARM void func_ov031_02227688(void *arg0) {
    FreeLoadedFile_ov031_0223b710(*(int*)((char*)arg0 + 8));
    int var0 = gMessageFilePool_ov031_02290c40;
    PushPointerToStack_ov031_0223bf48(*(int*)(var0 + 0x60), arg0);
}
