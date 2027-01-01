#include <globaldefs.h>

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

extern "C" int IsNotLocalWirelessGuest_0202c508(struct LocalWireless_0202c1a4* wireless);
extern "C" int SummonFieldMonster_ov017_021a23e4(char* gameResources, int memberIndex, unsigned int encounterMask, unsigned int monsterId);

extern "C" void SendMonsterSummonRequestOrReply_ov017_021d09cc(int fieldMonsterId, int recipientIndex, int encounterMask, int monsterId);

struct Struct_ov017_021d0a18 {
    unsigned char unknown_0_[4];
    unsigned short spawnedFieldMonsterId_4_;
    unsigned char targetObjectIndex_6_;
    unsigned char unknown_7_;
    unsigned int encounterMask_8_;
    unsigned int monsterId_c_;
};

struct Struct_ov017_021d0a18_2 {
    unsigned char unknown_0_[0x10];
    unsigned char unknown_10_;
    unsigned char unknown_11_;
    unsigned short spawnedFieldMonsterId_12_;
};

// USA: func_ov017_021d0a18
extern "C" ARM void func_ov017_021d0a18(int arg0, struct Struct_ov017_021d0a18* arg1, int arg2, char* arg3, struct LocalWireless_0202c1a4* arg4) {
#if defined(jpn)
 enum {Enum_ov017_021d0a18_2988=0x98c};
#else
 enum {Enum_ov017_021d0a18_2988=0xbac};
#endif
    if (IsNotLocalWirelessGuest_0202c508(arg4) != 0) {
        int var0 = SummonFieldMonster_ov017_021a23e4(arg3, arg0, arg1->encounterMask_8_, arg1->monsterId_c_);
        SendMonsterSummonRequestOrReply_ov017_021d09cc(var0, arg0, 0, arg1->monsterId_c_);
        return;
    }
    if (arg0 != 0) return;
    signed char var1 = GetOwnProtagonistObjectIndex_0202c1a4(arg4);
    if (arg1->targetObjectIndex_6_ != var1) return;
    struct Struct_ov017_021d0a18_2* var2 = *(struct Struct_ov017_021d0a18_2**)(arg3 + 0x3000 + Enum_ov017_021d0a18_2988);
    if (arg1->spawnedFieldMonsterId_4_ != 0) {
        var2->unknown_10_ = 5;
        var2->spawnedFieldMonsterId_12_ = arg1->spawnedFieldMonsterId_4_;
    } else {
        var2->unknown_10_ = 2;
    }
}
