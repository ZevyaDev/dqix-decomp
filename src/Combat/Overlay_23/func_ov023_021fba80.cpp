#include <globaldefs.h>

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void*, int, int, int);

// USA: InitMapDisplayMenuObject_ov023_021fba80
extern "C" ARM int InitMapDisplayMenuObject_ov023_021fba80(void* object, int menu, int id, int heapId) {
    InitMenuObjectBase_ov023_021f6ed8(object, menu, id, heapId);
    *(short*)((char*)object + 0x4) = 0xe;
    *(short*)((char*)object + 0x6) = id;
    *(short*)((char*)object + 0x8) = heapId;
    return 1;
}
