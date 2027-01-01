#include <globaldefs.h>

struct Struct_02074c18_2 {
    unsigned short priority_0_0_ : 2;
    unsigned short characterBase_0_2_ : 4;
    unsigned short isMosaicEnabled_0_6_ : 1;
    unsigned short colorMode_0_7_ : 1;
    unsigned short screenBase_1_0_ : 5;
    unsigned short extPaletteSlot_1_5_ : 1;
    unsigned short screenSize_1_6_ : 2;
};

struct Struct_02074c18 {
    Struct_02074c18_2 bg0Control_0_;
    Struct_02074c18_2 subBG0Control_2_;
    Struct_02074c18_2 bg1Control_4_;
    Struct_02074c18_2 subBG1Control_6_;
    Struct_02074c18_2 bg2Control_8_;
    Struct_02074c18_2 subBG2Control_a_;
    Struct_02074c18_2 bg3Control_c_;
    Struct_02074c18_2 subBG3Control_e_;
    unsigned char isMainSaved_10_;
    unsigned char isSubSaved_11_;
};

#define REG_DB_BG0CNT (*(volatile unsigned short*)0x4000008)
#define REG_DB_BG1CNT (*(volatile unsigned short*)0x400000a)
#define REG_DB_BG2CNT (*(volatile unsigned short*)0x400000c)
#define REG_DB_BG3CNT (*(volatile unsigned short*)0x400000e)

// USA: WriteSavedMainBGControl_02074c18
extern "C" ARM void WriteSavedMainBGControl_02074c18(struct Struct_02074c18* save) {
    if (!save->isMainSaved_10_) return;
    REG_DB_BG0CNT = (unsigned short)(((short)save->bg0Control_0_.screenSize_1_6_ << 14) | (REG_DB_BG0CNT & 0x43) |
                                     ((short)save->bg0Control_0_.colorMode_0_7_ << 7) | ((short)save->bg0Control_0_.screenBase_1_0_ << 8) |
                                     ((short)save->bg0Control_0_.characterBase_0_2_ << 2) | ((short)save->bg0Control_0_.extPaletteSlot_1_5_ << 13));
    REG_DB_BG1CNT = (unsigned short)(((short)save->bg1Control_4_.screenSize_1_6_ << 14) | (REG_DB_BG1CNT & 0x43) |
                                     ((short)save->bg1Control_4_.colorMode_0_7_ << 7) | ((short)save->bg1Control_4_.screenBase_1_0_ << 8) |
                                     ((short)save->bg1Control_4_.characterBase_0_2_ << 2) | ((short)save->bg1Control_4_.extPaletteSlot_1_5_ << 13));
    REG_DB_BG2CNT = (unsigned short)(((short)save->bg2Control_8_.screenSize_1_6_ << 14) | (REG_DB_BG2CNT & 0x43) |
                                     ((short)save->bg2Control_8_.colorMode_0_7_ << 7) | ((short)save->bg2Control_8_.screenBase_1_0_ << 8) |
                                     ((short)save->bg2Control_8_.characterBase_0_2_ << 2));
    REG_DB_BG3CNT = (unsigned short)(((short)save->bg3Control_c_.screenSize_1_6_ << 14) | (REG_DB_BG3CNT & 0x43) |
                                     ((short)save->bg3Control_c_.colorMode_0_7_ << 7) | ((short)save->bg3Control_c_.screenBase_1_0_ << 8) |
                                     ((short)save->bg3Control_c_.characterBase_0_2_ << 2));
    REG_DB_BG0CNT = (unsigned short)((REG_DB_BG0CNT & ~3) | save->bg0Control_0_.priority_0_0_);
    REG_DB_BG1CNT = (unsigned short)((REG_DB_BG1CNT & ~3) | save->bg1Control_4_.priority_0_0_);
    REG_DB_BG2CNT = (unsigned short)((REG_DB_BG2CNT & ~3) | save->bg2Control_8_.priority_0_0_);
    REG_DB_BG3CNT = (unsigned short)((REG_DB_BG3CNT & ~3) | save->bg3Control_c_.priority_0_0_);
    if (save->bg0Control_0_.isMosaicEnabled_0_6_) {
        REG_DB_BG0CNT |= 0x40;
    } else {
        REG_DB_BG0CNT &= ~0x40;
    }
    if (save->bg1Control_4_.isMosaicEnabled_0_6_) {
        REG_DB_BG1CNT |= 0x40;
    } else {
        REG_DB_BG1CNT &= ~0x40;
    }
    if (save->bg2Control_8_.isMosaicEnabled_0_6_) {
        REG_DB_BG2CNT |= 0x40;
    } else {
        REG_DB_BG2CNT &= ~0x40;
    }
    if (save->bg3Control_c_.isMosaicEnabled_0_6_) {
        REG_DB_BG3CNT |= 0x40;
    } else {
        REG_DB_BG3CNT &= ~0x40;
    }
}
