#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);

struct Struct_ov004_021707e8_10 {
    char unknown_0_[0xc];
    void* pSkillEntryNameBuffer_c_;
    char unknown_10_[8];
    void* pItemNameBuffer_18_;
    char unknown_1c_[0xc];
    void* pVocationTextBuffer_28_;
};

extern Struct_ov004_021707e8_10 data_ov004_021707e8;

static inline int inline_ov004_02163304(char* arg0) { SDK_NULL_ASSERT(arg0); return *(unsigned short*)arg0; }

// USA: AllocateAttributesTextBuffers_ov004_02163304
extern "C" ARM int AllocateAttributesTextBuffers_ov004_02163304(void* menu) {
    int heapId = 3;
    char* zone3D = (char*)GetZone3D_02012fe4();
    char* questersRest = zone3D + 0x840;
    if (questersRest != NULL && IsQuestersRestZone_020981e4((int)questersRest, inline_ov004_02163304(zone3D))) {
        heapId = 7;
    }
    char* heap = (char*)func_ov011_021845f8(menu, heapId);
    SafeAllocator* allocator = (SafeAllocator*)(heap + 4);

    data_ov004_021707e8.pItemNameBuffer_18_ = allocator->Allocate(0x1000);
    memset(data_ov004_021707e8.pItemNameBuffer_18_, 0, 0x1000);
    data_ov004_021707e8.pSkillEntryNameBuffer_c_ = allocator->Allocate(0x800);
    memset(data_ov004_021707e8.pSkillEntryNameBuffer_c_, 0, 0x800);
    data_ov004_021707e8.pVocationTextBuffer_28_ = allocator->Allocate(0x80);
    memset(data_ov004_021707e8.pVocationTextBuffer_28_, 0, 0x80);
    return 0;
}
