#include <globaldefs.h>

struct Struct_020d3d90_2 {
#if defined(jpn)
    unsigned char unknown_0_[0xb];
#else
    unsigned char unknown1_0_[0x10];
#endif
    unsigned char npcCompanionKind_10_0_ : 3;
    unsigned char : 5;
#if defined(jpn)
    unsigned char unknown_c_[0x14];
#else
    unsigned char unknown_11_[0x13];
#endif
};

struct Struct_020d3d90 {
    struct Struct_020d3d90_2 companionRecords_0_[5];
    int companionCount_b4_;
};

// USA: FindCompanionRecord_020d3d90
extern "C" ARM struct Struct_020d3d90_2* FindCompanionRecord_020d3d90(struct Struct_020d3d90* companionTable, int npcCompanionKind) {
    struct Struct_020d3d90_2* companionRecord = companionTable->companionRecords_0_;
    int i;
    for (i = 0; i < companionTable->companionCount_b4_; i++) {
        if (companionRecord->npcCompanionKind_10_0_ == npcCompanionKind) return companionRecord;
        companionRecord++;
    }
    return NULL;
}
