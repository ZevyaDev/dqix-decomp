#pragma once

struct Struct_020e743c {
    unsigned short shiftJISCode_0_;
    unsigned short charCode_2_;
};

extern "C" unsigned short FindShiftJISCode_02032e24(unsigned short charCode, Struct_020e743c *shiftJISTable, int lastIndex);
extern "C" void ConvertTextToShiftJIS_020328bc(unsigned char *shiftJISText, unsigned short *text, unsigned short maxLength);
