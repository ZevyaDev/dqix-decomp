#include <globaldefs.h>

extern "C" void FreeLoadedFile_ov031_0223b710(int);
extern "C" void PushPointerToStack_ov031_0223bf48(int, void*);
extern int gMessageFilePool_ov031_02290c40;

// USA: FreeMessageFile_ov031_02227688
extern "C" ARM void FreeMessageFile_ov031_02227688(void *messages) {
    FreeLoadedFile_ov031_0223b710(*(int*)((char*)messages + 8));
    int messageFilePool = gMessageFilePool_ov031_02290c40;
    PushPointerToStack_ov031_0223bf48(*(int*)(messageFilePool + 0x60), messages);
}
