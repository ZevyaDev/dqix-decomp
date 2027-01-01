#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define REGION_BASE 0x1f38
#else
#define REGION_BASE 0x1d00
#endif

extern "C" ARM int CollapsePartyMemberPanelsAndResetSlide_ov000_02180528(char* battleUI);

struct Struct_ov000_02180594 {
    short x_0_;
    short y_2_;
    unsigned short startDelay_4_;
};

struct Struct_ov000_021836b0 {
    int slideOffsets_0_[7];
};

extern Struct_ov000_021836b0 data_ov000_021836b0;

struct Struct_ov000_02180594_2 {
    char unknown_0_[0x910];
    int slideStep_910_;
    int unknown_914_;
    int unknown_918_;
    int unknown_91c_;
    int unknown_920_;
    int unknown_924_;
    int unknown_928_;
    int unknown_92c_;
    char unknown_930_[REGION_BASE + 0x5e - 0x930];
    short slideDelay_1d5e_;
    char unknown_1d60_[0x72 - 0x60];
    unsigned short flags_1d72_;
    char unknown_1d74_[0x7c - 0x74];
    Struct_ov000_02180594* pSlidePositions_1d7c_;
};

// USA: UpdateSlidePositions_ov000_02180594
extern "C" ARM int UpdateSlidePositions_ov000_02180594(Struct_ov000_02180594_2* battleUI, int ticks, SafeAllocator* allocator) {
    Struct_ov000_021836b0 slideOffsets = data_ov000_021836b0;
    int i;
    int j;
    int k;

    if (ticks <= 0) {
        ticks = 1;
    }
    if (battleUI->slideStep_910_ < 5 && allocator != 0 && battleUI->pSlidePositions_1d7c_ == 0) {
        battleUI->pSlidePositions_1d7c_ = (Struct_ov000_02180594*)allocator->Allocate(sizeof(Struct_ov000_02180594) * 7);
        for (i = 0; i < 7; i++) {
            battleUI->pSlidePositions_1d7c_[i].x_0_ = slideOffsets.slideOffsets_0_[i] + 0x100;
            battleUI->pSlidePositions_1d7c_[i].y_2_ = 8;
            battleUI->pSlidePositions_1d7c_[i].startDelay_4_ = i * 2;
        }
        battleUI->flags_1d72_ |= 8;
    }

    if (battleUI->slideStep_910_ == 0) {
        battleUI->unknown_914_ = 0;
        battleUI->unknown_918_ = 0;
        battleUI->unknown_91c_ = 0;
        battleUI->slideStep_910_++;
        CollapsePartyMemberPanelsAndResetSlide_ov000_02180528((char*)battleUI);
        battleUI->flags_1d72_ |= 8;
        return 1;
    } else if (battleUI->slideStep_910_ == 1) {
        battleUI->unknown_914_ = 0;
        battleUI->slideDelay_1d5e_ -= ticks * 2;
        if (battleUI->slideDelay_1d5e_ < 0) {
            battleUI->slideDelay_1d5e_ = 0;
            battleUI->slideStep_910_++;
        }
        return 1;
    } else if (battleUI->slideStep_910_ == 2) {
        if (battleUI->flags_1d72_ & 0x20) {
            battleUI->unknown_928_ -= ticks * 16;
            if (battleUI->unknown_928_ <= 0x56) {
                battleUI->unknown_928_ = 0x56;
                battleUI->unknown_91c_ = (battleUI->unknown_91c_ + ticks) & 0x3f;
                battleUI->slideStep_910_ = 5;
            }
        } else if (battleUI->flags_1d72_ & 0x10) {
            battleUI->unknown_924_ -= ticks * 16;
            if (battleUI->unknown_924_ <= 0x5c) {
                battleUI->unknown_924_ = 0x5c;
                battleUI->unknown_918_ = (battleUI->unknown_918_ + ticks) & 0x3f;
                battleUI->slideStep_910_ = 5;
            }
        } else if ((battleUI->flags_1d72_ & 8) && battleUI->pSlidePositions_1d7c_ != 0) {
            int xChange = 0.0f - 1.5f * (float)(ticks * 16);
            for (j = 0; j < 7; j++) {
                battleUI->pSlidePositions_1d7c_[j].x_0_ += xChange;
            }
            if (battleUI->pSlidePositions_1d7c_[0].x_0_ <= 0x48) {
                for (k = 0; k < 7; k++) {
                    battleUI->pSlidePositions_1d7c_[k].x_0_ = slideOffsets.slideOffsets_0_[k] + 0x48;
                }
                battleUI->unknown_914_ = 0;
                battleUI->slideStep_910_++;
            }
        }
        return 1;
    } else if (battleUI->slideStep_910_ == 3) {
        if (battleUI->unknown_914_ >= 10) {
            battleUI->slideStep_910_++;
        }
        return 1;
    } else if (battleUI->slideStep_910_ == 4) {
        Struct_ov000_02180594* slidePositions = battleUI->pSlidePositions_1d7c_;
        if (slidePositions == 0) {
            battleUI->unknown_92c_ = (float)battleUI->unknown_92c_ - 1.5f * (float)(ticks * 4);
            if (battleUI->unknown_92c_ < -0x20) {
                battleUI->slideStep_910_++;
            }
        } else {
            int offScreenCount = 0;
            int yChange = 0.0f - 1.5f * (float)(ticks * 4);
            for (i = 0; i < 7; i++) {
                if (ticks < battleUI->pSlidePositions_1d7c_[i].startDelay_4_) {
                    battleUI->pSlidePositions_1d7c_[i].startDelay_4_ -= ticks;
                } else {
                    battleUI->pSlidePositions_1d7c_[i].startDelay_4_ = 0;
                    battleUI->pSlidePositions_1d7c_[i].y_2_ += yChange;
                }
                if (battleUI->pSlidePositions_1d7c_[i].y_2_ < -0x20) {
                    offScreenCount++;
                }
            }
            if (offScreenCount == 7) {
                battleUI->pSlidePositions_1d7c_ = 0;
                battleUI->slideStep_910_++;
            }
            if (offScreenCount > 0) {
                return 0;
            }
        }
        return 1;
    }
    battleUI->pSlidePositions_1d7c_ = 0;
    return 0;
}
