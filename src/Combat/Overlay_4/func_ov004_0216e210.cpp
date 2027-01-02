#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
struct SaveProgress_020a9ea4;
extern "C" void ResetSaveProgress_020a9ea4(struct SaveProgress_020a9ea4* progress);

extern unsigned char gTitleMenuContext_ov004_02171034[];

// USA: InitTitleSaveProgress_ov004_0216e210
extern "C" ARM int InitTitleSaveProgress_ov004_0216e210(void* menu) {
#if defined(jpn)
    enum { Enum_ov004_0216e210_16=0xc, Enum_ov004_0216e210_5=3 };
#else
    enum { Enum_ov004_0216e210_16=0x10, Enum_ov004_0216e210_5=5 };
#endif
    void* heap = func_ov011_021845f8(menu, 6);
    if (heap != NULL) {
        SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
        *(void**)&gTitleMenuContext_ov004_02171034[Enum_ov004_0216e210_16] = allocator->Allocate(8);
    }
    ResetSaveProgress_020a9ea4(*(struct SaveProgress_020a9ea4**)&gTitleMenuContext_ov004_02171034[Enum_ov004_0216e210_16]);
    gTitleMenuContext_ov004_02171034[Enum_ov004_0216e210_5] = 0;
    return 0;
}
