#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x5af0
#define REGION_OFFSET_1 0x5ac0
#else
#define REGION_OFFSET_0 0x5900
#define REGION_OFFSET_1 0x58d0
#endif


struct Struct_ov000_021633b8 { unsigned short itemId_0_; unsigned short unknown_2_; unsigned char dropSlot_4_; signed char memberIndex_5_; };

// USA: AddBattleDrop_ov000_021633b8
extern "C" ARM void AddBattleDrop_ov000_021633b8(char* battleScene, struct Struct_ov000_021633b8* drop) {
    unsigned char* dropCount = (unsigned char*)(battleScene + REGION_OFFSET_0);
    unsigned char dropIndex = (*dropCount)++;
    struct Struct_ov000_021633b8* dropEntry = (struct Struct_ov000_021633b8*)(battleScene + REGION_OFFSET_1) + dropIndex;
    dropEntry->itemId_0_ = drop->itemId_0_;
    dropEntry->unknown_2_ = drop->unknown_2_;
    dropEntry->dropSlot_4_ = drop->dropSlot_4_;
    dropEntry->memberIndex_5_ = drop->memberIndex_5_;
}
