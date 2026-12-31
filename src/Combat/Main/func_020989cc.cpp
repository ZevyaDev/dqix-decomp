#include <globaldefs.h>

struct Struct_020989cc {
    char unknown_0_[0xb38];
    unsigned int occupiedSlotCount_b38_;
    unsigned int questersRestLevel_b3c_;
    unsigned char unknown_b40_;
    unsigned char occupiedSlotCountLevel_b41_;
};

struct Struct_02097cac_2 {
    char unknown_0_[0x1000];
    struct Struct_020989cc unknown_1000_;
};

// USA: UpdateQuestersRestLevel_020989cc
extern "C" ARM void UpdateQuestersRestLevel_020989cc(struct Struct_02097cac_2* questersRest) {
    unsigned int occupiedSlotCount;
    unsigned char occupiedSlotCountLevel;
    if (questersRest->unknown_1000_.questersRestLevel_b3c_ == 6) return;
    occupiedSlotCount = questersRest->unknown_1000_.occupiedSlotCount_b38_;
    if (occupiedSlotCount < 7) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 1;
    else if (occupiedSlotCount >= 7 && occupiedSlotCount < 0xd) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 2;
    else if (occupiedSlotCount >= 0xd && occupiedSlotCount < 0x13) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 3;
    else if (occupiedSlotCount >= 0x13 && occupiedSlotCount < 0x19) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 4;
    else if (occupiedSlotCount >= 0x19 && occupiedSlotCount < 0x1e) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 5;
    else if (occupiedSlotCount >= 0x1e) questersRest->unknown_1000_.occupiedSlotCountLevel_b41_ = 6;
    occupiedSlotCountLevel = questersRest->unknown_1000_.occupiedSlotCountLevel_b41_;
    if (occupiedSlotCountLevel > questersRest->unknown_1000_.questersRestLevel_b3c_) questersRest->unknown_1000_.questersRestLevel_b3c_ = questersRest->unknown_1000_.questersRestLevel_b3c_ + 1;
}
