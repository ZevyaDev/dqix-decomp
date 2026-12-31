#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct Struct_0201099c_6 {
    int unknown_0_;
    short count_4_;
    short capacity_6_;
    short version_8_;
    char unknown_a_[2];
    int unknown_c_;
    short maleNameCount_10_;
    char unknown_12_[2];
    int unknown_14_;
    short femaleNameCount_18_;
};
extern "C" void ClearPresetTable_02089db4(struct Struct_0201099c_6* table);
extern "C" void ResetPresetTable_02089ddc(struct Struct_0201099c_6* table);
extern "C" void LoadPresetTable_02089de8(void* table, void* allocator, const char* path);

struct Struct_02089fb0 {
    signed char id_0_;
    unsigned char unknown_1_[0x3f];
};
struct Struct_02086f24_5 {
    struct Struct_02089fb0* pEntries_0_;
    short count_4_;
};
extern "C" struct Struct_02089fb0* FindPresetEntry_02089fb0(struct Struct_02086f24_5* table, int id);

extern "C" int func_020426bc(char* text, unsigned char* outGlyphIndices, int font);

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_020a93e0 {
    unsigned char unknown_0_[0x13f];
    unsigned char presetIndex_13f_0_ : 3;
};

// USA: LoadPresetPattyMemberNames_020a93e0
extern "C" ARM void LoadPresetPattyMemberNames_020a93e0(char* partyData) {
    char* pattyMember;
    int memberCount;
    int i;
    for (i = 0; i < 13; i++) {
        char* checkedMember = partyData + i * 0x23c;
        if (((struct Struct_020a93e0*)checkedMember)->presetIndex_13f_0_ != 0) {
            struct Struct_0201099c_6 presetTable;
            SafeAllocator presetAllocator;
            presetAllocator.ResetAllocatorPointer();
            void* block = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x800);
            presetAllocator.CreateTypeA(block, 0x800);
            ClearPresetTable_02089db4(&presetTable);
            LoadPresetTable_02089de8(&presetTable, &presetAllocator, 0);
            memberCount = *(unsigned char*)(partyData + 0x1d11) + *(unsigned char*)(partyData + 0x1d0c);
            for (; i < memberCount; i++) {
                pattyMember = partyData + i * 0x23c;
                int presetIndex = ((struct Struct_020a93e0*)pattyMember)->presetIndex_13f_0_;
                if (presetIndex != 0) {
                    struct Struct_02089fb0* presetEntry = FindPresetEntry_02089fb0(
                        (struct Struct_02086f24_5*)&presetTable, (short)(presetIndex + 7));
                    char* name = *(char**)((char*)presetEntry + 4);
                    func_020426bc(name, (unsigned char*)(pattyMember + 0x140), 1);
                }
            }
            SignedAllocatorHeader* presetAllocatorHeader = presetAllocator.GetSignedAllocator();
            ResetPresetTable_02089ddc(&presetTable);
            presetAllocator.Destroy();
            func_02012da4(&gMainHeap_02114e20, presetAllocatorHeader);
            return;
        }
    }
}
