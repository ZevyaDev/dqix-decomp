#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

#if defined(jpn)
enum { Enum_ov005_02154da8_6636 = 0x1964 };
#else
enum { Enum_ov005_02154da8_6636 = 0x19ec };
#endif

struct Struct_ov023_021dad8c_3;
struct Struct_ov005_02154da8;
struct Struct_ov023_021dad8c_2 {
    Struct_ov023_021dad8c_3* pEntries_0_;
    unsigned short entryCapacity_4_;
    unsigned short entryCount_6_;
};

struct Struct_ov005_02154da8_2 {
    char unknown_0_[0x26c];
    SafeAllocator equipItemTableAllocator_26c_;
    char unknown_280_[Enum_ov005_02154da8_6636 - 0x280];
    Struct_ov023_021dad8c_2 equipItemTable_19ec_;
};

extern "C" void ClearEquipItemTable_ov023_021dad78(Struct_ov023_021dad8c_2* equipItemTable);
extern "C" void func_ov023_021dad8c(Struct_ov023_021dad8c_2* arg0, SafeAllocator* arg1, Struct_ov005_02154da8* arg2, void* arg3);

// USA: LoadEquipMenuItemTable_ov005_02154da8
extern "C" ARM void LoadEquipMenuItemTable_ov005_02154da8(Struct_ov005_02154da8_2* equipMenuUI, int fileData, int fileSize) {
    SafeAllocator* allocator = &equipMenuUI->equipItemTableAllocator_26c_;
    allocator->Reset();
    ClearEquipItemTable_ov023_021dad78(&equipMenuUI->equipItemTable_19ec_);
    func_ov023_021dad8c(&equipMenuUI->equipItemTable_19ec_, allocator, (Struct_ov005_02154da8*)fileData, (void*)fileSize);
}
