#include <globaldefs.h>

#include "Resource/TextEncoding.h"

extern Struct_020e743c gShiftJISSymbolTable_020e74ec[];
extern Struct_020e743c gShiftJISPunctuationTable_020e74c8[];
extern Struct_020e743c gShiftJISJapanesePunctuationTable_020e74bc[];
extern Struct_020e743c gShiftJISLineSymbolTable_020e743c[];
extern Struct_020e743c gShiftJISGeneralSymbolTable_020e752c[];

// USA: ConvertTextToShiftJIS_020328bc
extern "C" ARM void ConvertTextToShiftJIS_020328bc(unsigned char *shiftJISText, unsigned short *text, unsigned short maxLength) {
    while (*text != 0 && maxLength-- != 0) {
        unsigned short charCode = *text++;
        unsigned short shiftJISCode;
        if (charCode == 0xa5) {
            shiftJISCode = 0x5c;
        } else if (charCode == 0x5c) {
            shiftJISCode = 0x815f;
        } else if (charCode == 0x203e) {
            shiftJISCode = 0x7e;
        } else if (charCode == 0xd || charCode == 0xa) {
            shiftJISCode = charCode;
        } else if (charCode >= 0x20 && charCode < 0x7e) {
            shiftJISCode = charCode;
        } else if (charCode >= 0xa2 && charCode <= 0xf7) {
            shiftJISCode = FindShiftJISCode_02032e24(charCode, gShiftJISSymbolTable_020e74ec, 0xab);
        } else if (charCode >= 0xff61 && charCode <= 0xff9f) {
            shiftJISCode = charCode - 0xfec0;
        } else if (charCode == 0x4edd) {
            shiftJISCode = 0x8157;
        } else if (charCode >= 0xff01 && charCode <= 0xffe5) {
            if (charCode >= 0xff10 && charCode <= 0xff19) {
                shiftJISCode = charCode - 0x7cc1;
            } else if (charCode >= 0xff21 && charCode <= 0xff3a) {
                shiftJISCode = charCode - 0x7cc1;
            } else if (charCode >= 0xff41 && charCode <= 0xff5a) {
                shiftJISCode = charCode - 0x7cc0;
            } else {
                shiftJISCode = FindShiftJISCode_02032e24(charCode, gShiftJISPunctuationTable_020e74c8, 0x54);
            }
        } else if (charCode >= 0x3000 && charCode <= 0x30fe) {
            if (charCode >= 0x3041 && charCode <= 0x3093) {
                shiftJISCode = charCode + 0x525e;
            } else if (charCode >= 0x30a1 && charCode <= 0x30f6) {
                shiftJISCode = charCode + 0x529f;
                if (charCode >= 0x30e0) shiftJISCode++;
            } else {
                shiftJISCode = FindShiftJISCode_02032e24(charCode, gShiftJISJapanesePunctuationTable_020e74bc, 0x6c);
            }
        } else if (charCode >= 0x391 && charCode <= 0x3a9) {
            shiftJISCode = charCode + 0x800e;
            if (charCode >= 0x3a3) shiftJISCode--;
        } else if (charCode >= 0x3b1 && charCode <= 0x3c9) {
            shiftJISCode = charCode + 0x800e;
            if (charCode >= 0x3c3) shiftJISCode--;
        } else if (charCode == 0x401) {
            shiftJISCode = 0x8446;
        } else if (charCode >= 0x410 && charCode <= 0x42f) {
            shiftJISCode = charCode + 0x8030;
            if (charCode >= 0x416) shiftJISCode++;
        } else if (charCode >= 0x430 && charCode <= 0x44f) {
            shiftJISCode = charCode + 0x8040;
            if (charCode >= 0x436) {
                shiftJISCode++;
                if (charCode >= 0x43e) shiftJISCode++;
            }
        } else if (charCode == 0x451) {
            shiftJISCode = 0x8476;
        } else if (charCode >= 0x2500 && charCode <= 0x254b) {
            shiftJISCode = FindShiftJISCode_02032e24(charCode, gShiftJISLineSymbolTable_020e743c, 0x20);
        } else if ((charCode >= 0x2010 && charCode <= 0x2312) || (charCode >= 0x25a0 && charCode <= 0x266f)) {
            shiftJISCode = FindShiftJISCode_02032e24(charCode, gShiftJISGeneralSymbolTable_020e752c, 0xa0);
        } else {
            shiftJISCode = 0x8140;
        }
        if (shiftJISCode & 0xff00) *shiftJISText++ = shiftJISCode >> 8;
        *shiftJISText++ = shiftJISCode;
    }
}
