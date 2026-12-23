#include <globaldefs.h>

#if defined(jpn)
#define data_ov031_0224e6e4 data_ov031_0224f2e4
#endif

struct Struct_ov031_0221c5ac_2 {
    int unknown_0_;
};

struct Struct_ov031_0221c5ac_5 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    unsigned char unknown_c_[0x5dc];
};

struct Struct_ov031_0224e6e0_3 {
    int unknown_0_;
    void* unknown_4_;
    int unknown_8_;
    Struct_ov031_0221c5ac_2* unknown_c_;
    int unknown_10_;
    Struct_ov031_0221c5ac_5* unknown_14_;
    char unknown_18_[0x2c - 0x18];
    unsigned int unknown_2c_;
    int unknown_30_;
    unsigned int unknown_34_;
    unsigned int unknown_38_;
};

struct Struct_ov031_0224e700 {
    char unknown_0_[0x1c];
    signed char unknown_1c_;
};

struct Struct_ov031_0224b070 {
    int unknown_0_;
    int unknown_4_;
};

struct Struct_ov031_022460dc {
    short unknown_0_;
    short unknown_2_;
};

struct Struct_ov031_0221c5ac_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned int unknown_4_;
};

struct Struct_ov031_0221c5ac_4 {
    int seconds_0_;
    int microseconds_4_;
};

struct Struct_ov031_0221c5ac_6 {
    int unknown_0_;
    short unknown_4_;
    short unknown_6_;
};

struct Struct_ov031_0221c5ac_7 {
    unsigned int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    unsigned int unknown_10_;
};

struct Struct_ov031_0221c5ac {
    char unknown_0_[0x106];
    short unknown_106_;
    short unknown_108_;
    short unknown_10a_;
    short unknown_10c_;
    short unknown_10e_;
    char unknown_110_[6];
    unsigned char unknown_116_;
};

extern "C" void Memset_ov031_0221e52c(void* destination, int value, unsigned int length);
extern "C" void func_ov031_0221d008(Struct_ov031_0221c5ac* arg0);
extern "C" void func_ov031_0221d060(int arg0);
extern "C" void func_ov031_0221cfdc(void);
extern "C" int func_ov031_0221d384(int arg0);
extern "C" void func_ov031_0221c4ac(void* arg0);
extern "C" int func_ov031_0221e964(void* arg0);
extern "C" int func_ov031_0221d294(void* arg0);
extern "C" void func_ov031_0221ecac(unsigned int arg0);
extern "C" int func_ov031_0221d310(void* arg0);
extern "C" void* func_ov031_0221c49c(int arg0);
extern "C" int func_ov031_0221eadc(void* arg0, Struct_ov031_0221c5ac_2* arg1);
extern "C" int func_ov031_0221e480(unsigned int arg0, unsigned int arg1, unsigned int arg2);
extern "C" void func_ov031_0221d354(int arg0, void* arg1, void* arg2);
extern "C" int func_ov031_0221e5b4(int arg0, int arg1, int arg2);
extern "C" int func_ov031_0221e5b0(int arg0, int arg1, int arg2, void* arg3, int arg4);
extern "C" unsigned int func_ov031_0221e5d0(unsigned int arg0);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(short value);
extern "C" int func_ov031_0221e5bc(int arg0, Struct_ov031_0221c5ac_3* arg1, int arg2);
extern "C" int func_ov031_0221e5c8(int arg0);
extern "C" int func_ov031_0221e4d8(void);
extern "C" unsigned int func_ov031_0221cfc4(unsigned int arg0, unsigned int arg1);
extern "C" int func_ov031_0221dc68(int arg0, Struct_ov031_0221c5ac_7* arg1, void* arg2, int arg3);
extern "C" void func_ov031_0221e6d4(Struct_ov031_0221c5ac_6* arg0);
extern "C" void func_ov031_0221e6e0(int arg0, Struct_ov031_0221c5ac_6* arg1);
extern "C" int func_ov031_0221e54c(int arg0, Struct_ov031_0221c5ac_6* arg1, void* arg2, void* arg3, Struct_ov031_0221c5ac_4* arg4);
extern "C" int func_ov031_0221e538(int arg0, void* arg1, int arg2, int arg3, Struct_ov031_0221c5ac_3* arg4, int* arg5);
extern "C" int SwapBytes16_ov031_0221e638(unsigned short value);
extern "C" int func_ov031_0221d3b0(int arg0, Struct_ov031_0221c5ac_5* arg1, int* arg2, void* arg3, int arg4);
extern "C" int func_ov031_0221d06c(void);
extern "C" int func_ov031_0221d078(Struct_ov031_0221c5ac* arg0);

extern Struct_ov031_022460dc data_ov031_022460dc;
extern Struct_ov031_0224e6e0_3 gAOSSSession_ov031_0224e6e0;
extern int data_ov031_0224e6e4;
extern Struct_ov031_0224b070 data_ov031_0224b070;
extern Struct_ov031_0224e700 data_ov031_0224e700;

static inline Struct_ov031_0221c5ac_2* inline_ov031_0221c5ac_4(void) {
    return (Struct_ov031_0221c5ac_2*)func_ov031_0221c49c(0x58);
}

// USA: func_ov031_0221c5ac
extern "C" THUMB int func_ov031_0221c5ac(Struct_ov031_0221c5ac* arg0) {
    unsigned char var0[0x18] __attribute__((aligned(4)));
    unsigned char var1[0x3c];
    Struct_ov031_0221c5ac_7 var2;
    Struct_ov031_022460dc var3 = {-1, -1};
    Struct_ov031_022460dc var4 = {0, 0};
    int var5;
    int var6;
    Struct_ov031_0221c5ac_3 var7;
    int var8;
    Struct_ov031_0221c5ac_6 var9;
    Struct_ov031_0221c5ac_4 var10;
    Struct_ov031_0221c5ac_3 var11;
    int var12;
    int var13;
    int var14;
    unsigned int var15;
    Struct_ov031_0221c5ac_5* var16;
    int var17;
    int var18;
    int var19;
    int var20;
    short var21;
    short var22;
    int var23;
    int var24;

    var13 = 0;
    var5 = 1;
    var6 = 0;
    var15 = 0;
    Memset_ov031_0221e52c(var0, 0, 0x18);

    var3.unknown_0_ = arg0->unknown_106_;
    if (var3.unknown_0_ == -1) {
        var3.unknown_0_ = 10;
    }
    var4.unknown_0_ = arg0->unknown_10a_;
    if (var4.unknown_0_ == -1) {
        var4.unknown_0_ = 10;
    }
    var3.unknown_2_ = arg0->unknown_108_;
    if (var3.unknown_2_ == -1) {
        var3.unknown_2_ = 100;
    }
    var4.unknown_2_ = arg0->unknown_10c_;
    if (var4.unknown_2_ == -1) {
        var4.unknown_2_ = 100;
    }
    var19 = arg0->unknown_10e_;
    if (var19 == -1) {
        var19 = 2000;
    }

    func_ov031_0221d008(arg0);
    if ((gAOSSSession_ov031_0224e6e0.unknown_2c_ & 1) != 1) {
        func_ov031_0221d060(0x13);
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }

    var21 = 0;
    func_ov031_0221d384(0);
    var22 = var3.unknown_2_;
    for (;;) {
        if (gAOSSSession_ov031_0224e6e0.unknown_4_ != 0) {
            func_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.unknown_4_);
            gAOSSSession_ov031_0224e6e0.unknown_4_ = 0;
        }
        if (func_ov031_0221e964(&data_ov031_0224e6e4) == -1) {
            arg0->unknown_116_ = 0xf;
            func_ov031_0221cfdc();
            return -1;
        }
        var23 = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.unknown_4_);
        if (var23 == 4) {
            arg0->unknown_116_ = 2;
            func_ov031_0221cfdc();
            return -1;
        }
        if (var23 == 0) {
            break;
        }
        if (var21 >= var3.unknown_0_) {
            arg0->unknown_116_ = 1;
            func_ov031_0221cfdc();
            return -1;
        }
        func_ov031_0221ecac(var22);
        var21++;
    }

    func_ov031_0221d384(1);
    Memset_ov031_0221e52c(var1, 0, 0x3c);
    if (func_ov031_0221d310(var1) != 0) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    gAOSSSession_ov031_0224e6e0.unknown_c_ = inline_ov031_0221c5ac_4();
    if (gAOSSSession_ov031_0224e6e0.unknown_c_ == 0) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.unknown_c_, 0, 0x58);
    var21 = 0;
    if (var3.unknown_0_ > 0) {
        do {
            var23 = func_ov031_0221eadc(var1, gAOSSSession_ov031_0224e6e0.unknown_c_);
            if (var23 == -1) {
                arg0->unknown_116_ = 0xf;
                func_ov031_0221cfdc();
                return -1;
            }
            if (var23 == 0) {
                if (var23 != 0 || gAOSSSession_ov031_0224e6e0.unknown_c_->unknown_0_ == 1) {
                    break;
                }
            }
            func_ov031_0221ecac(var22);
            var21++;
        } while (var21 < var3.unknown_0_);
    }
    if (var21 == var3.unknown_0_) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }

    if (func_ov031_0221e480(0xc0a80b65, 0xffffff00, 0xc0a80b65) != 0) {
        func_ov031_0221d060(0xc);
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    func_ov031_0221cfdc();
    func_ov031_0221d354(3, var0, arg0->unknown_110_);
    var24 = func_ov031_0221e5b4(2, 2, 0);
    data_ov031_0224b070.unknown_0_ = var24;
    if (var24 < 0) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    if (func_ov031_0221e5b0(var24, 0xffff, 1, &var5, 4) < 0) {
        func_ov031_0221d060(0xb);
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    Memset_ov031_0221e52c(&var11, 0, 8);
    var11.unknown_1_ = 2;
    var11.unknown_4_ = func_ov031_0221e5d0(0xc0a80b65);
    var11.unknown_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
    if (func_ov031_0221e5bc(data_ov031_0224b070.unknown_0_, &var11, 8) < 0) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }

    for (;;) {
        var16 = gAOSSSession_ov031_0224e6e0.unknown_14_;
        Memset_ov031_0221e52c(&var2, 0, 0x14);
        var2.unknown_10_ = 0xc0a80b65;
        var2.unknown_0_ = 0xc0a80b01;
        var17 = var19 / 1000;
        var18 = var19 % 1000 * 1000;
        for (;;) {
            if (var13 == 1 && data_ov031_0224e700.unknown_1c_ != 1) {
                if (data_ov031_0224b070.unknown_0_ != -1) {
                    func_ov031_0221e5c8(data_ov031_0224b070.unknown_0_);
                }
                data_ov031_0224b070.unknown_0_ = -1;
                if (func_ov031_0221e4d8() != 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                gAOSSSession_ov031_0224e6e0.unknown_4_ = func_ov031_0221c49c(0x58);
                if (gAOSSSession_ov031_0224e6e0.unknown_4_ == 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                for (;;) {
                    if (gAOSSSession_ov031_0224e6e0.unknown_4_ != 0) {
                        func_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.unknown_4_);
                        gAOSSSession_ov031_0224e6e0.unknown_4_ = 0;
                    }
                    var12 = func_ov031_0221e964(&data_ov031_0224e6e4);
                    if (var12 == -1) {
                        arg0->unknown_116_ = 0xf;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    var23 = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.unknown_4_);
                    if (var23 == 4) {
                        arg0->unknown_116_ = 2;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    if (var23 == 0) {
                        break;
                    }
                    if (var21 >= var3.unknown_0_) {
                        arg0->unknown_116_ = 1;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    func_ov031_0221ecac(var22);
                    var21++;
                }
                if (var12 == -1) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                gAOSSSession_ov031_0224e6e0.unknown_c_ = inline_ov031_0221c5ac_4();
                if (gAOSSSession_ov031_0224e6e0.unknown_c_ == 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.unknown_c_, 0, 0x58);
                var21 = 0;
                if (var3.unknown_0_ > 0) {
                    do {
                        var23 = func_ov031_0221eadc(var1, gAOSSSession_ov031_0224e6e0.unknown_c_);
                        if (var23 == -1) {
                            arg0->unknown_116_ = 0xf;
                            func_ov031_0221cfdc();
                            return -1;
                        }
                        if (var23 == 0) {
                            if (var23 != 0 || gAOSSSession_ov031_0224e6e0.unknown_c_->unknown_0_ == 1) {
                                break;
                            }
                        }
                        func_ov031_0221ecac(var22);
                        var21++;
                    } while (var21 < var3.unknown_0_);
                }
                if (var21 == var3.unknown_0_) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                var15 = func_ov031_0221cfc4(gAOSSSession_ov031_0224e6e0.unknown_34_, gAOSSSession_ov031_0224e6e0.unknown_38_);
                if (func_ov031_0221e480(var15, gAOSSSession_ov031_0224e6e0.unknown_38_, var15) != 0) {
                    func_ov031_0221d060(0xc);
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                data_ov031_0224e700.unknown_1c_ = 1;
                func_ov031_0221cfdc();
                var24 = func_ov031_0221e5b4(2, 2, 0);
                data_ov031_0224b070.unknown_0_ = var24;
                if (var24 < 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e5b0(var24, 0xffff, 1, &var5, 4) < 0) {
                    func_ov031_0221d060(0xb);
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(&var11, 0, 8);
                var11.unknown_1_ = 2;
                var11.unknown_4_ = func_ov031_0221e5d0(var15);
                var11.unknown_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
                if (func_ov031_0221e5bc(data_ov031_0224b070.unknown_0_, &var11, 8) < 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
            }

            if (func_ov031_0221dc68(var13, &var2, var0, data_ov031_0224b070.unknown_0_) == -1) {
                func_ov031_0221d060(var13 + 0x1000);
                arg0->unknown_116_ = 0xf;
                func_ov031_0221cfdc();
                return -1;
            }
            Memset_ov031_0221e52c(var16, 0, 0x5f8);
            func_ov031_0221e6d4(&var9);
            func_ov031_0221e6e0(data_ov031_0224b070.unknown_0_, &var9);
            var10.seconds_0_ = var17;
            var10.microseconds_4_ = var18;
            if (func_ov031_0221e54c(data_ov031_0224b070.unknown_0_ + 1, &var9, 0, 0, &var10) > 0) {
                break;
            }
            if (++var6 > var4.unknown_0_) {
                if (var13 == 0) {
                    func_ov031_0221d060(0xf);
                } else if (var13 == 1) {
                    func_ov031_0221d060(0x10);
                } else {
                    func_ov031_0221d060(0x11);
                }
                var20 = -1;
                goto end;
            }
            func_ov031_0221ecac(var4.unknown_2_);
        }

        var8 = 8;
        var23 = func_ov031_0221e538(data_ov031_0224b070.unknown_0_, var16->unknown_c_, 0x5dc, 0, &var7, &var8);
        var16->unknown_0_ = data_ov031_0224b070.unknown_0_;
        var16->unknown_4_ = SwapBytes16_ov031_0221e638(var23);
        var14 = func_ov031_0221d3b0(var13, var16, &var6, var0, data_ov031_0224b070.unknown_0_);
        if (var14 == 100) {
            var20 = 0;
            goto end;
        }
        if (var14 == -1) {
            var20 = -1;
            goto end;
        }
        if (var13 != var14) {
            if (var14 == 2) {
                if (data_ov031_0224b070.unknown_0_ != -1) {
                    func_ov031_0221e5c8(data_ov031_0224b070.unknown_0_);
                }
                data_ov031_0224b070.unknown_0_ = -1;
                if (func_ov031_0221e4d8() != 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                var21 = 0;
                func_ov031_0221d384(4);
                for (;;) {
                    if (gAOSSSession_ov031_0224e6e0.unknown_4_ != 0) {
                        func_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.unknown_4_);
                        gAOSSSession_ov031_0224e6e0.unknown_4_ = 0;
                    }
                    if (func_ov031_0221e964(&data_ov031_0224e6e4) == -1) {
                        arg0->unknown_116_ = 0xf;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    var23 = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.unknown_4_);
                    if (var23 == 4) {
                        arg0->unknown_116_ = 2;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    if (var23 == 0) {
                        break;
                    }
                    if (var21 >= var3.unknown_0_) {
                        arg0->unknown_116_ = 1;
                        func_ov031_0221cfdc();
                        return -1;
                    }
                    func_ov031_0221ecac(var22);
                    var21++;
                }
                gAOSSSession_ov031_0224e6e0.unknown_c_ = inline_ov031_0221c5ac_4();
                if (gAOSSSession_ov031_0224e6e0.unknown_c_ == 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.unknown_c_, 0, 0x58);
                var21 = 0;
                if (var3.unknown_0_ > 0) {
                    do {
                        var23 = func_ov031_0221eadc(var1, gAOSSSession_ov031_0224e6e0.unknown_c_);
                        if (var23 == -1) {
                            arg0->unknown_116_ = 0xf;
                            func_ov031_0221cfdc();
                            return -1;
                        }
                        if (var23 == 0) {
                            if (var23 != 0 || gAOSSSession_ov031_0224e6e0.unknown_c_->unknown_0_ == 1) {
                                break;
                            }
                        }
                        func_ov031_0221ecac(var22);
                        var21++;
                    } while (var21 < var3.unknown_0_);
                }
                if (var21 == var3.unknown_0_) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e480(var15, gAOSSSession_ov031_0224e6e0.unknown_38_, var15) != 0) {
                    func_ov031_0221d060(0xc);
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                func_ov031_0221cfdc();
                var24 = func_ov031_0221e5b4(2, 2, 0);
                data_ov031_0224b070.unknown_0_ = var24;
                if (var24 < 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e5b0(var24, 0xffff, 1, &var5, 4) < 0) {
                    func_ov031_0221d060(0xb);
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(&var11, 0, 8);
                var11.unknown_1_ = 2;
                var11.unknown_4_ = func_ov031_0221e5d0(var15);
                var11.unknown_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
                if (func_ov031_0221e5bc(data_ov031_0224b070.unknown_0_, &var11, 8) < 0) {
                    arg0->unknown_116_ = 0xf;
                    func_ov031_0221cfdc();
                    return -1;
                }
            }
            var13 = var14;
            continue;
        }
        var13 = var14;
        if (var6 > var4.unknown_0_) {
            if (var13 == 0) {
                func_ov031_0221d060(0xf);
            } else if (var13 == 1) {
                func_ov031_0221d060(0x10);
            } else {
                func_ov031_0221d060(0x11);
            }
            var20 = -1;
            goto end;
        }
        func_ov031_0221ecac(var4.unknown_2_);
    }

end:
    if (data_ov031_0224b070.unknown_0_ != -1) {
        func_ov031_0221e5c8(data_ov031_0224b070.unknown_0_);
    }
    data_ov031_0224b070.unknown_0_ = -1;
    if (func_ov031_0221e4d8() != 0) {
        arg0->unknown_116_ = 0xf;
        func_ov031_0221cfdc();
        return -1;
    }
    if (var20 != 0) {
        unsigned char var25;
        switch (func_ov031_0221d06c()) {
        case 15:
            var25 = 3;
            break;
        case 16:
            var25 = 4;
            break;
        case 17:
            var25 = 5;
            break;
        case 20:
            var25 = 7;
            break;
        case 21:
            var25 = 8;
            break;
        default:
            var25 = 0xf;
            break;
        }
        arg0->unknown_116_ = var25;
        func_ov031_0221cfdc();
        return -1;
    }
    if (func_ov031_0221d078(arg0) != 0) {
        arg0->unknown_116_ = 6;
        func_ov031_0221cfdc();
        return -1;
    }
    return 0;
}
