#include <globaldefs.h>

struct Struct_02082828;
extern "C" void CopyAttributeSusceptibilities_02082d38(struct Struct_02082828* destination, struct Struct_02082828* source);

extern "C" void InitModifiableCombatStats_020891cc(void* stats, void* arg1, void* arg2);

struct Struct_0208936c {
    unsigned int charm_0_0_ : 10;
    unsigned int magicalMight_1_2_ : 10;
    unsigned int magicalMending_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

// USA: InitPartyMemberCombatStats_0208936c
extern "C" ARM void InitPartyMemberCombatStats_0208936c(char* currentStats, char* status, char* baseStats) {
    InitModifiableCombatStats_020891cc(currentStats, status, baseStats);

    *(unsigned short*)(currentStats + 0x0) = *(unsigned short*)(status + 0x4);
    *(unsigned short*)(currentStats + 0x2) = *(unsigned short*)(status + 0x6);
    *(unsigned short*)(currentStats + 0x4) = *(unsigned short*)(baseStats + 0x30);
    *(unsigned short*)(currentStats + 0x6) = *(unsigned short*)(baseStats + 0x32);
    CopyAttributeSusceptibilities_02082d38((struct Struct_02082828*)(currentStats + 0x3e), (struct Struct_02082828*)(status + 0x9));

    *(unsigned char*)(currentStats + 0x24) = *(unsigned char*)(status + 0x8);

    unsigned int statusFlags = *(unsigned int*)(status + 0x0);
    *(unsigned int*)(currentStats + 0x14) = statusFlags;
    if (statusFlags & 0x2) {
        unsigned short statusFields = *(unsigned short*)(currentStats + 0x22);
        statusFields = (statusFields & ~3) | 1;
        *(unsigned short*)(currentStats + 0x22) = statusFields;
    }

    unsigned char tensionStage = *(unsigned char*)(currentStats + 0x24);
    if (tensionStage != 0) {
        *(unsigned int*)(currentStats + 0x14) |= 0x800000;
        *(unsigned char*)(currentStats + 0x24) = tensionStage;
    }

    *(unsigned short*)(currentStats + 0xc) = *(unsigned short*)(baseStats + 0x38);
    *(unsigned short*)(currentStats + 0x8) = *(unsigned short*)(baseStats + 0x34);
    *(unsigned short*)(currentStats + 0xa) = *(unsigned short*)(baseStats + 0x36);
    ((Struct_0208936c*)(currentStats + 0x10))->charm_0_0_ = (unsigned short)((Struct_0208936c*)(baseStats + 0x3c))->charm_0_0_;
    ((Struct_0208936c*)(currentStats + 0x10))->magicalMight_1_2_ = (unsigned short)((Struct_0208936c*)(baseStats + 0x3c))->magicalMight_1_2_;
    ((Struct_0208936c*)(currentStats + 0x10))->magicalMending_2_4_ = (unsigned short)((Struct_0208936c*)(baseStats + 0x3c))->magicalMending_2_4_;
    *(unsigned char*)(currentStats + 0x26) = 1;
}
