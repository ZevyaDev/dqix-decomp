#include <globaldefs.h>

struct Struct_02082828;
extern "C" void CopyAttributeSusceptibilities_02082d38(struct Struct_02082828* destination, struct Struct_02082828* source);

struct Struct_02089494 {
    unsigned int charm_0_0_ : 10;
    unsigned int magicalMight_1_2_ : 10;
    unsigned int magicalMending_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

// USA: RefreshPartyMemberCombatStats_02089494
extern "C" ARM void RefreshPartyMemberCombatStats_02089494(char* currentStats, char* status, char* baseStats) {
    *(unsigned short*)(currentStats + 0x4) = *(unsigned short*)(baseStats + 0x30);
    *(unsigned short*)(currentStats + 0x6) = *(unsigned short*)(baseStats + 0x32);
    CopyAttributeSusceptibilities_02082d38((struct Struct_02082828*)(currentStats + 0x3e), (struct Struct_02082828*)(status + 0x9));
    *(unsigned short*)(currentStats + 0xc) = *(unsigned short*)(baseStats + 0x38);
    *(unsigned short*)(currentStats + 0x8) = *(unsigned short*)(baseStats + 0x34);
    *(unsigned short*)(currentStats + 0xa) = *(unsigned short*)(baseStats + 0x36);
    ((Struct_02089494*)(currentStats + 0x10))->charm_0_0_ = (unsigned short)((Struct_02089494*)(baseStats + 0x3c))->charm_0_0_;
    ((Struct_02089494*)(currentStats + 0x10))->magicalMight_1_2_ = (unsigned short)((Struct_02089494*)(baseStats + 0x3c))->magicalMight_1_2_;
    ((Struct_02089494*)(currentStats + 0x10))->magicalMending_2_4_ = (unsigned short)((Struct_02089494*)(baseStats + 0x3c))->magicalMending_2_4_;
}
