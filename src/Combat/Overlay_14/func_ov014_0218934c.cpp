#include <globaldefs.h>

struct Struct_ov014_02188d48 {
    unsigned short unknown_0_;
    unsigned short firstHauntIndex_2_0_ : 12;
    unsigned short hauntCount_3_4_ : 4;
};

struct Struct_ov014_02188d48_2 {
    unsigned short nameIndex_0_;
    unsigned short isVisited_2_0_ : 1;
    unsigned short firstZoneIdIndex_2_1_ : 11;
    unsigned short zoneIdCount_3_4_ : 4;
};

struct Struct_ov014_02188d48_3 {
    unsigned short groupCount_0_;
    unsigned short entryCount_2_;
    unsigned short zoneIdCount_4_;
    unsigned short stringCount_6_;
    unsigned int stringDataSize_8_0_ : 31;
    unsigned int isOpen_b_7_ : 1;
    Struct_ov014_02188d48* pData_c_;
    char* pStringData_10_;
};

static inline unsigned int inline_ov014_0218934c(unsigned int arg0) {
    return (arg0 + 3) & ~3;
}

// USA: GetMonsterHauntsDataSize_ov014_0218934c
extern "C" ARM unsigned int GetMonsterHauntsDataSize_ov014_0218934c(Struct_ov014_02188d48_3* monsterHaunts) {
    unsigned int groupsSize = monsterHaunts->groupCount_0_ * sizeof(Struct_ov014_02188d48);
    unsigned int zoneIdsEndOffset = monsterHaunts->entryCount_2_ * sizeof(Struct_ov014_02188d48_2) + monsterHaunts->zoneIdCount_4_ * sizeof(unsigned short) + groupsSize;
    return inline_ov014_0218934c(zoneIdsEndOffset) - groupsSize + monsterHaunts->stringCount_6_ * sizeof(char*) + groupsSize;
}
