#include <globaldefs.h>

struct Struct_02074c18_2 {
    unsigned short unknown_0_0_ : 2;
    unsigned short unknown_0_2_ : 4;
    unsigned short unknown_0_6_ : 1;
    unsigned short unknown_0_7_ : 1;
    unsigned short unknown_1_0_ : 5;
    unsigned short unknown_1_5_ : 1;
    unsigned short unknown_1_6_ : 2;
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

// USA: func_02074e54
extern "C" ARM void func_02074e54(struct Struct_02074c18* arg0) {
    if (!arg0->isSubSaved_11_) return;
    REG_DB_BG0CNT = (unsigned short)(((short)arg0->subBG0Control_2_.unknown_1_6_ << 14) | (REG_DB_BG0CNT & 0x43) |
                                     ((short)arg0->subBG0Control_2_.unknown_0_7_ << 7) | ((short)arg0->subBG0Control_2_.unknown_1_0_ << 8) |
                                     ((short)arg0->subBG0Control_2_.unknown_0_2_ << 2) | ((short)arg0->subBG0Control_2_.unknown_1_5_ << 13));
    REG_DB_BG1CNT = (unsigned short)(((short)arg0->subBG1Control_6_.unknown_1_6_ << 14) | (REG_DB_BG1CNT & 0x43) |
                                     ((short)arg0->subBG1Control_6_.unknown_0_7_ << 7) | ((short)arg0->subBG1Control_6_.unknown_1_0_ << 8) |
                                     ((short)arg0->subBG1Control_6_.unknown_0_2_ << 2) | ((short)arg0->subBG1Control_6_.unknown_1_5_ << 13));
    REG_DB_BG2CNT = (unsigned short)(((short)arg0->subBG2Control_a_.unknown_1_6_ << 14) | (REG_DB_BG2CNT & 0x43) |
                                     ((short)arg0->subBG2Control_a_.unknown_0_7_ << 7) | ((short)arg0->subBG2Control_a_.unknown_1_0_ << 8) |
                                     ((short)arg0->subBG2Control_a_.unknown_0_2_ << 2));
    REG_DB_BG3CNT = (unsigned short)(((short)arg0->subBG3Control_e_.unknown_1_6_ << 14) | (REG_DB_BG3CNT & 0x43) |
                                     ((short)arg0->subBG3Control_e_.unknown_0_7_ << 7) | ((short)arg0->subBG3Control_e_.unknown_1_0_ << 8) |
                                     ((short)arg0->subBG3Control_e_.unknown_0_2_ << 2));
    REG_DB_BG0CNT = (unsigned short)((REG_DB_BG0CNT & ~3) | arg0->subBG0Control_2_.unknown_0_0_);
    REG_DB_BG1CNT = (unsigned short)((REG_DB_BG1CNT & ~3) | arg0->subBG1Control_6_.unknown_0_0_);
    REG_DB_BG2CNT = (unsigned short)((REG_DB_BG2CNT & ~3) | arg0->subBG2Control_a_.unknown_0_0_);
    REG_DB_BG3CNT = (unsigned short)((REG_DB_BG3CNT & ~3) | arg0->subBG3Control_e_.unknown_0_0_);
    if (arg0->subBG0Control_2_.unknown_0_6_) {
        REG_DB_BG0CNT |= 0x40;
    } else {
        REG_DB_BG0CNT &= ~0x40;
    }
    if (arg0->subBG1Control_6_.unknown_0_6_) {
        REG_DB_BG1CNT |= 0x40;
    } else {
        REG_DB_BG1CNT &= ~0x40;
    }
    if (arg0->subBG2Control_a_.unknown_0_6_) {
        REG_DB_BG2CNT |= 0x40;
    } else {
        REG_DB_BG2CNT &= ~0x40;
    }
    if (arg0->subBG3Control_e_.unknown_0_6_) {
        REG_DB_BG3CNT |= 0x40;
    } else {
        REG_DB_BG3CNT &= ~0x40;
    }
}
