#pragma once

union Struct_0208ec78 {
    unsigned int word_0_;
    struct {
        unsigned int unknown_0_0_ : 9;
        unsigned int unknown_1_1_ : 4;
        unsigned int unknown_1_5_ : 4;
        unsigned int unknown_2_1_ : 8;
        unsigned int unknown_3_1_ : 4;
        unsigned int unknown_3_5_ : 2;
        unsigned int unknown_3_7_ : 1;
    } bits_0_;
};


extern "C" void func_ov017_021d38f8(unsigned char arg0, signed char arg1,
                               unsigned char arg2, unsigned char arg3,
                               const Struct_0208ec78* arg4);
