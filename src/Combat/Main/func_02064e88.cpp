#include <globaldefs.h>

#include "Memory/SafeAllocator.h"

#if defined(jpn)
enum { Enum_02064e88_2112 = 0x860 };
extern "C" char* strcpy(char*, const char*);
#else
enum { Enum_02064e88_2112 = 0x840 };
#endif

struct Struct_02064e88;

struct Struct_02064e88_2 {
    unsigned char unknown_0_[0xc];
    unsigned int vocation_c_0_ : 4;
    unsigned int unknown_c_4_ : 20;
    unsigned int unknown_f_0_ : 6;
    unsigned int unknown_f_6_ : 1;
    unsigned int unknown_f_7_ : 1;
    unsigned char unknown_10_[0x2e - 0x10];
    unsigned char unknown_2e_0_ : 1;
    unsigned char unknown_2e_1_ : 7;
    unsigned char unknown_2f_[0xe8 - 0x2f];
};

struct Struct_02064e88_3 {
    unsigned short npcId_0_;
    unsigned char npcType_2_;
    unsigned char textSoundType_3_;
#if defined(jpn)
    char guestName_4_[0xc];
#endif
    char resourceName_4_[0xc];
    struct Struct_02064e88_3* pNext_10_;
};

extern "C" unsigned short* GetZone3D_02012fe4(void);
extern "C" int GetZoneNPCGroupIndex_02098284(int, int);
extern "C" int GetNPCGroupNPCIdBase_020982a4(int, int);
extern "C" void ClearGuestNPCIds_020984b0(struct Struct_02064e88*);
extern "C" int FindGuestRecordsBySuiteNumber_020984dc(struct Struct_02064e88_2*, int, struct Struct_02064e88_2**);
extern "C" void* FindNPCPlacement_0206db20(void*, int);
extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02042764(struct Struct_02064e88_2* arg0, void* arg1, int arg2);
extern "C" int sprintf(char* buffer, const char* format, ...);

extern char gMaleGuardianGuestSpriteName_020f0618[];
extern char gMaleWarriorGuestSpriteName_020f061e[];
extern char gMalePriestGuestSpriteName_020f0624[];
extern char gMaleMageGuestSpriteName_020f062a[];
extern char gMaleMartialArtistGuestSpriteName_020f0630[];
extern char gMaleThiefGuestSpriteName_020f0636[];
extern char gMaleMinstrelGuestSpriteName_020f063c[];
extern char gMaleGladiatorGuestSpriteName_020f0642[];
extern char gMaleArmamentalistGuestSpriteName_020f0648[];
extern char gMalePaladinGuestSpriteName_020f064e[];
extern char gMaleSageGuestSpriteName_020f0654[];
extern char gMaleLuminaryGuestSpriteName_020f065a[];
extern char gMaleRangerGuestSpriteName_020f0660[];
extern char gDefaultMaleGuestSpriteName_020f0666[];
extern char gFemaleGuardianGuestSpriteName_020f066c[];
extern char gFemaleWarriorGuestSpriteName_020f0672[];
extern char gFemalePriestGuestSpriteName_020f0678[];
extern char gFemaleMageGuestSpriteName_020f067e[];
extern char gFemaleMartialArtistGuestSpriteName_020f0684[];
extern char gFemaleThiefGuestSpriteName_020f068a[];
extern char gFemaleMinstrelGuestSpriteName_020f0690[];
extern char gFemaleGladiatorGuestSpriteName_020f0696[];
extern char gFemaleArmamentalistGuestSpriteName_020f069c[];
extern char gFemalePaladinGuestSpriteName_020f06a2[];
extern char gFemaleSageGuestSpriteName_020f06a8[];
extern char gFemaleLuminaryGuestSpriteName_020f06ae[];
extern char gFemaleRangerGuestSpriteName_020f06b4[];
extern char gDefaultFemaleGuestSpriteName_020f06ba[];

// USA: AddGuestNPCData_02064e88
extern "C" ARM int AddGuestNPCData_02064e88(struct Struct_02064e88_3** npcDataList, void* placementList, SafeAllocator* allocator) {
    unsigned short* zone;
    int zoneId;
    int npcIdOffset;
    int guestCount;
    int i;
    int npcId;
    struct Struct_02064e88_3* npcData;
    struct Struct_02064e88_2* guests[10];
#if !defined(jpn)
    char guestName[0x30];
#endif

    zone = GetZone3D_02012fe4();
    zoneId = *zone;
    npcIdOffset = GetNPCGroupNPCIdBase_020982a4((int)((char*)zone + Enum_02064e88_2112),
                               GetZoneNPCGroupIndex_02098284((int)((char*)zone + Enum_02064e88_2112), zoneId));
    ClearGuestNPCIds_020984b0((struct Struct_02064e88*)((char*)zone + Enum_02064e88_2112));
    guestCount = FindGuestRecordsBySuiteNumber_020984dc((struct Struct_02064e88_2*)((char*)zone + Enum_02064e88_2112),
                                         GetZoneNPCGroupIndex_02098284((int)((char*)zone + Enum_02064e88_2112), zoneId), guests);
    for (i = 0; i < guestCount; i++) {
        npcId = i + 1 + npcIdOffset;
        if (FindNPCPlacement_0206db20(placementList, npcId) == 0) {
            continue;
        }
        npcData = (struct Struct_02064e88_3*)allocator->Allocate(sizeof(Struct_02064e88_3));
        if (npcData == 0) {
            break;
        }
        npcData->npcId_0_ = npcId;
        npcData->npcType_2_ = guests[i]->unknown_f_6_ ? 4 : 0;
#if defined(jpn)
        strcpy(npcData->guestName_4_, (const char*)guests[i]);
#else
        __clear(guestName, 0x30);
        func_02042764(guests[i], guestName, 1);
#endif
        if (guests[i]->unknown_2e_0_ == 0) {
            switch (guests[i]->vocation_c_0_) {
            case 0: sprintf(npcData->resourceName_4_, gMaleGuardianGuestSpriteName_020f0618); break;
            case 1: sprintf(npcData->resourceName_4_, gMaleWarriorGuestSpriteName_020f061e); break;
            case 2: sprintf(npcData->resourceName_4_, gMalePriestGuestSpriteName_020f0624); break;
            case 3: sprintf(npcData->resourceName_4_, gMaleMageGuestSpriteName_020f062a); break;
            case 4: sprintf(npcData->resourceName_4_, gMaleMartialArtistGuestSpriteName_020f0630); break;
            case 5: sprintf(npcData->resourceName_4_, gMaleThiefGuestSpriteName_020f0636); break;
            case 6: sprintf(npcData->resourceName_4_, gMaleMinstrelGuestSpriteName_020f063c); break;
            case 7: sprintf(npcData->resourceName_4_, gMaleGladiatorGuestSpriteName_020f0642); break;
            case 8: sprintf(npcData->resourceName_4_, gMaleArmamentalistGuestSpriteName_020f0648); break;
            case 9: sprintf(npcData->resourceName_4_, gMalePaladinGuestSpriteName_020f064e); break;
            case 10: sprintf(npcData->resourceName_4_, gMaleSageGuestSpriteName_020f0654); break;
            case 11: sprintf(npcData->resourceName_4_, gMaleLuminaryGuestSpriteName_020f065a); break;
            case 12: sprintf(npcData->resourceName_4_, gMaleRangerGuestSpriteName_020f0660); break;
            default: sprintf(npcData->resourceName_4_, gDefaultMaleGuestSpriteName_020f0666); break;
            }
        } else {
            switch (guests[i]->vocation_c_0_) {
            case 0: sprintf(npcData->resourceName_4_, gFemaleGuardianGuestSpriteName_020f066c); break;
            case 1: sprintf(npcData->resourceName_4_, gFemaleWarriorGuestSpriteName_020f0672); break;
            case 2: sprintf(npcData->resourceName_4_, gFemalePriestGuestSpriteName_020f0678); break;
            case 3: sprintf(npcData->resourceName_4_, gFemaleMageGuestSpriteName_020f067e); break;
            case 4: sprintf(npcData->resourceName_4_, gFemaleMartialArtistGuestSpriteName_020f0684); break;
            case 5: sprintf(npcData->resourceName_4_, gFemaleThiefGuestSpriteName_020f068a); break;
            case 6: sprintf(npcData->resourceName_4_, gFemaleMinstrelGuestSpriteName_020f0690); break;
            case 7: sprintf(npcData->resourceName_4_, gFemaleGladiatorGuestSpriteName_020f0696); break;
            case 8: sprintf(npcData->resourceName_4_, gFemaleArmamentalistGuestSpriteName_020f069c); break;
            case 9: sprintf(npcData->resourceName_4_, gFemalePaladinGuestSpriteName_020f06a2); break;
            case 10: sprintf(npcData->resourceName_4_, gFemaleSageGuestSpriteName_020f06a8); break;
            case 11: sprintf(npcData->resourceName_4_, gFemaleLuminaryGuestSpriteName_020f06ae); break;
            case 12: sprintf(npcData->resourceName_4_, gFemaleRangerGuestSpriteName_020f06b4); break;
            default: sprintf(npcData->resourceName_4_, gDefaultFemaleGuestSpriteName_020f06ba); break;
            }
        }
        npcData->textSoundType_3_ = guests[i]->unknown_2e_0_ == 0 ? 0 : 2;
        guests[i]->unknown_f_0_ = npcId;
        npcData->pNext_10_ = *npcDataList;
        *npcDataList = npcData;
    }
    return guestCount;
}
