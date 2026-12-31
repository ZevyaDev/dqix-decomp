#include <globaldefs.h>

struct Struct_ov031_02230120_2 {
    union {
        unsigned long attributes_0_;
        struct { unsigned short unknown_0_; unsigned short unknown_2_; };
        struct {
            unsigned long unknown_0_0_ : 8;
            unsigned long unknown_1_0_ : 2;
            unsigned long unknown_1_2_ : 2;
            unsigned long unknown_1_4_ : 1;
            unsigned long unknown_1_5_ : 1;
            unsigned long unknown_1_6_ : 2;
            unsigned long unknown_2_0_ : 9;
            unsigned long unknown_3_1_ : 5;
            unsigned long unknown_3_6_ : 2;
        };
        struct {
            unsigned long unknown1_0_0_ : 28;
            unsigned long unknown_3_4_ : 1;
            unsigned long unknown_3_5_ : 1;
            unsigned long unknown1_3_6_ : 2;
        };
    };
    union {
        struct { unsigned short unknown_4_; unsigned short unknown_6_; };
        unsigned long unknown1_4_;
        struct {
            unsigned long unknown_4_0_ : 10;
            unsigned long unknown_5_2_ : 2;
            unsigned long unknown_5_4_ : 4;
            unsigned long unknown_6_0_ : 16;
        };
    };
};
struct Struct_ov031_02230120 {
    unsigned char unknown_0_[0x18];
    Struct_ov031_02230120_2* buttonOAMEntries_18_[7];
    Struct_ov031_02230120_2* pSetupMethodOAMEntry_34_;
    unsigned char unknown_38_[0xc];
    unsigned char isScrollUpdatePending_44_;
};
struct Struct_ov031_02290ca0_14 {
    unsigned char unknown_0_[4];
    unsigned short scrollY_4_;
    unsigned short unknown_6_;
    Struct_ov031_02230120* pWork_8_;
};
extern Struct_ov031_02290ca0_14 gConnectionSettingsPage_ov031_02290ca0;
extern "C" int FastIntDivide(int, int);
extern "C" int FastIntModulus(int, int);

static inline void inline_ov031_02230120(const Struct_ov031_02230120_2* arg0, unsigned long* arg1, unsigned long* arg2) {
    *arg1 = (arg0->attributes_0_ & 0x1ff0000) >> 16;
    *arg2 = arg0->attributes_0_ & 0xff;
}

static inline void inline_ov031_02230120_2(Struct_ov031_02230120_2* arg0, int arg1, int arg2) {
    arg0->attributes_0_ = (arg0->attributes_0_ & ~0x01ff00ff) | (arg2 & 0xff) | ((arg1 & 0x1ff) << 16);
}

// USA: PlaceConnectionSettingsRowSprites_ov031_02230120
extern "C" ARM void PlaceConnectionSettingsRowSprites_ov031_02230120() {
    int x;
    int previousY;
    int topRow = FastIntDivide(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 29);
    int topRowY = 52 - FastIntModulus(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 29);
    if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_) {
        if (topRow == 0) x = 38;
        else x = 256;
        inline_ov031_02230120_2(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_, x, topRowY);
    }
    int rowY = topRowY;
    int i = 0;
    do {
        Struct_ov031_02230120_2* rowButtonEntry = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[i];
        inline_ov031_02230120(rowButtonEntry, (unsigned long*)&x, (unsigned long*)&previousY);
        inline_ov031_02230120_2(rowButtonEntry, x, rowY);
        rowY += 29;
    } while (++i < 5);
    if (topRow <= 2) {
        Struct_ov031_02230120_2* autoIPButtonEntry = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[5];
        inline_ov031_02230120(autoIPButtonEntry, (unsigned long*)&x, (unsigned long*)&previousY);
        inline_ov031_02230120_2(autoIPButtonEntry, x, topRowY + (2 - topRow) * 29);
    } else {
        inline_ov031_02230120_2(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[5], 256, 0);
    }
    if (topRow >= 2 && topRow <= 6) {
        Struct_ov031_02230120_2* autoDNSButtonEntry = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[6];
        inline_ov031_02230120(autoDNSButtonEntry, (unsigned long*)&x, (unsigned long*)&previousY);
        inline_ov031_02230120_2(autoDNSButtonEntry, x, topRowY + (6 - topRow) * 29);
    } else {
        inline_ov031_02230120_2(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[6], 256, 0);
    }
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isScrollUpdatePending_44_ = 1;
}
