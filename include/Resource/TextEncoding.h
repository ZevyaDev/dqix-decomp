#pragma once

struct Struct_020e743c {
    unsigned short shiftJISCode_0_;
    unsigned short charCode_2_;
};

extern "C" unsigned short FindShiftJISCode_02032e24(unsigned short charCode, Struct_020e743c *shiftJISTable, int lastIndex);
extern "C" void func_020328bc(unsigned char *arg0, unsigned short *arg1, unsigned short arg2);
