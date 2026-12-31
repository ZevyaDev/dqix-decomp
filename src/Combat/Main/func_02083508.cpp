#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif


struct Struct_02083508 {
    void* pEquipData_0_;       // 0x0
    void* pName_4_;  // 0x4
    char unknown_8_[0x18];
};

struct Struct_02082828_6 {
    char unknown_0_[0x20];
};

struct Struct_02082828_2 {
    char unknown_0_[0x194];
    struct Struct_02083508 equipment_194_[11];  // 0x194
    char unknown_2f4_[IS_JPN ? 0x364 : 0x3fc];
    struct Struct_02082828_6 equipData_6f0_[11];  // 0x6f0
};

struct ItemData_02083508_2;
extern "C" void InitItemData_020de1d4(struct ItemData_02083508_2*);
extern "C" unsigned char* GetEquipmentNameBuffer_0208349c(unsigned char* memberData, int recordIndex);

// USA: InitPartyMemberEquipmentItems_02083508
extern "C" ARM void InitPartyMemberEquipmentItems_02083508(struct Struct_02082828_2* memberData) {
    int i;
    for (i = 0; i < 11; i++) {
        InitItemData_020de1d4((struct ItemData_02083508_2*)&memberData->equipment_194_[i]);
#if defined(jpn)
        memberData->equipment_194_[i].pName_4_ = (unsigned char*)memberData + 0x56f + i * 0x15;
#else
        memberData->equipment_194_[i].pName_4_ = GetEquipmentNameBuffer_0208349c((unsigned char*)memberData, i);
#endif
        memberData->equipment_194_[i].pEquipData_0_ = &memberData->equipData_6f0_[i];
    }
}
