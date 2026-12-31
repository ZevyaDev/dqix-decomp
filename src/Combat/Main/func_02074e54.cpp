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

#define REG_DB_BG0CNT (*(volatile unsigned short*)0x4001008)
#define REG_DB_BG1CNT (*(volatile unsigned short*)0x400100a)
#define REG_DB_BG2CNT (*(volatile unsigned short*)0x400100c)
#define REG_DB_BG3CNT (*(volatile unsigned short*)0x400100e)

// USA: WriteSavedSubBGControl_02074e54
extern "C" ARM void WriteSavedSubBGControl_02074e54(struct Struct_02074c18* save) {
    if (!save->isSubSaved_11_) return;
    REG_DB_BG0CNT = (unsigned short)(((short)save->subBG0Control_2_.screenSize_1_6_ << 14) | (REG_DB_BG0CNT & 0x43) |
                                     ((short)save->subBG0Control_2_.colorMode_0_7_ << 7) | ((short)save->subBG0Control_2_.screenBase_1_0_ << 8) |
                                     ((short)save->subBG0Control_2_.characterBase_0_2_ << 2) | ((short)save->subBG0Control_2_.extPaletteSlot_1_5_ << 13));
    REG_DB_BG1CNT = (unsigned short)(((short)save->subBG1Control_6_.screenSize_1_6_ << 14) | (REG_DB_BG1CNT & 0x43) |
                                     ((short)save->subBG1Control_6_.colorMode_0_7_ << 7) | ((short)save->subBG1Control_6_.screenBase_1_0_ << 8) |
                                     ((short)save->subBG1Control_6_.characterBase_0_2_ << 2) | ((short)save->subBG1Control_6_.extPaletteSlot_1_5_ << 13));
    REG_DB_BG2CNT = (unsigned short)(((short)save->subBG2Control_a_.screenSize_1_6_ << 14) | (REG_DB_BG2CNT & 0x43) |
                                     ((short)save->subBG2Control_a_.colorMode_0_7_ << 7) | ((short)save->subBG2Control_a_.screenBase_1_0_ << 8) |
                                     ((short)save->subBG2Control_a_.characterBase_0_2_ << 2));
    REG_DB_BG3CNT = (unsigned short)(((short)save->subBG3Control_e_.screenSize_1_6_ << 14) | (REG_DB_BG3CNT & 0x43) |
                                     ((short)save->subBG3Control_e_.colorMode_0_7_ << 7) | ((short)save->subBG3Control_e_.screenBase_1_0_ << 8) |
                                     ((short)save->subBG3Control_e_.characterBase_0_2_ << 2));
    REG_DB_BG0CNT = (unsigned short)((REG_DB_BG0CNT & ~3) | save->subBG0Control_2_.priority_0_0_);
    REG_DB_BG1CNT = (unsigned short)((REG_DB_BG1CNT & ~3) | save->subBG1Control_6_.priority_0_0_);
    REG_DB_BG2CNT = (unsigned short)((REG_DB_BG2CNT & ~3) | save->subBG2Control_a_.priority_0_0_);
    REG_DB_BG3CNT = (unsigned short)((REG_DB_BG3CNT & ~3) | save->subBG3Control_e_.priority_0_0_);
    if (save->subBG0Control_2_.isMosaicEnabled_0_6_) {
        REG_DB_BG0CNT |= 0x40;
    } else {
        REG_DB_BG0CNT &= ~0x40;
    }
    if (save->subBG1Control_6_.isMosaicEnabled_0_6_) {
        REG_DB_BG1CNT |= 0x40;
    } else {
        REG_DB_BG1CNT &= ~0x40;
    }
    if (save->subBG2Control_a_.isMosaicEnabled_0_6_) {
        REG_DB_BG2CNT |= 0x40;
    } else {
        REG_DB_BG2CNT &= ~0x40;
    }
    if (save->subBG3Control_e_.isMosaicEnabled_0_6_) {
        REG_DB_BG3CNT |= 0x40;
    } else {
        REG_DB_BG3CNT &= ~0x40;
    }
}
