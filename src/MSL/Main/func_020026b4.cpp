#include <globaldefs.h>
#include <string.h>

#define TARGET_FLOAT_BITS 64
#define TARGET_FLOAT_BYTES (TARGET_FLOAT_BITS / 8)
#define TARGET_FLOAT_MAX_EXP 128
#define TARGET_FLOAT_MANT_DIG 53
#define TARGET_FLOAT_IMPLICIT_J_BIT 1
#define TARGET_FLOAT_MANT_BITS (TARGET_FLOAT_MANT_DIG - TARGET_FLOAT_IMPLICIT_J_BIT)
#define TARGET_FLOAT_EXP_BITS (TARGET_FLOAT_BITS - TARGET_FLOAT_MANT_BITS - 1)

enum Enum_02001bdc_C {
    Enum_02001bdc_C_0_4,
    Enum_02001bdc_C_1_4,
    Enum_02001bdc_C_2_4
};

enum Enum_02001bdc {
    Enum_02001bdc_0_4,
    Enum_02001bdc_1_4,
    Enum_02001bdc_2_4
};

enum Enum_02001bdc_B {
    Enum_02001bdc_B_0_2,
    Enum_02001bdc_B_1_2,
    Enum_02001bdc_B_2_2,
    Enum_02001bdc_B_3_2,
    Enum_02001bdc_B_4_2,
    Enum_02001bdc_B_5_2,
    Enum_02001bdc_B_6_2,
    Enum_02001bdc_B_7_2,
    Enum_02001bdc_B_8_2,
    Enum_02001bdc_B_9_2
};

typedef struct {
    unsigned char paddingKind_0_;
    unsigned char positiveSignKind_1_;
    unsigned char hasPrecision_2_;
    unsigned char hasHashFlag_3_;
    unsigned char argumentSizeKind_4_;
    unsigned char conversionLetter_5_;
    int minimumWidth_8_;
    int precision_c_;
} Struct_02001bdc;

#define conversion_max 509

typedef struct Struct_020026b4 {
    char unknown_0_;
    char unknown_1_;
    short exponent_2_;
    struct {
        unsigned char unknown_0_;
        unsigned char unknown_1_[32];
        unsigned char unknown_21_;
    } unknown_4_;
} Struct_020026b4;

typedef struct Struct_020026b4_2 {
    char unknown_0_;
    char unknown_1_;
    short digitCount_2_;
} Struct_020026b4_2;

extern "C" void ConvertDoubleToPrintableDecimal_0200a300(const Struct_020026b4_2* decimalFormat, double value, Struct_020026b4* decimal);
extern "C" double GetAbsoluteValue_02008f3c(double value);
extern "C" char* FormatInteger_0200216c(long value, char* textEnd, Struct_02001bdc conversion);

static inline long double inline_020026b4(long double arg0) {
    return (long double)GetAbsoluteValue_02008f3c((double)arg0);
}

extern const unsigned short gCharacterCodeClassTable_020e69ac[128];

static inline int inline_02002cb4(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x200);
}

static inline int inline_02001bdc(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x008);
}

// USA: FormatDoubleInHexadecimal_020026b4
extern "C" ARM char* FormatDoubleInHexadecimal_020026b4(long double value, char* textEnd, Struct_02001bdc conversion) {
    char*          text;
    unsigned char* valueBytes;
    unsigned char  digit;
    long double    valueCopy;
    int            exponentBitCount, exponentMask;
    unsigned       exponentBits;
    long           binaryExponent;
    Struct_02001bdc   exponentConversion;
    int            j;
    int            bitIndex;
    Struct_020026b4_2        decimalFormat;
    Struct_020026b4        decimal;
    int            decimalPoint;

    decimalPoint = '.';
    text            = textEnd;
    valueCopy           = value;

    if (conversion.precision_c_ > conversion_max) {
        return 0;
    }

    decimalFormat.unknown_0_  = (char)0;
    decimalFormat.digitCount_2_ = 0x20;
    ConvertDoubleToPrintableDecimal_0200a300(&decimalFormat, value, &decimal);

    if (inline_020026b4(value) == 0.0) {
        text = textEnd - 6;
        strcpy(text, "0x0p0");
        return text;
    }

    if (*decimal.unknown_4_.unknown_1_ == 'I') {
        if (decimal.unknown_0_) {
            text = textEnd - 5;
            if (conversion.conversionLetter_5_ == 'A') {
                strcpy(text, "-INF");
            } else {
                strcpy(text, "-inf");
            }
        } else {
            text = textEnd - 4;
            if (conversion.conversionLetter_5_ == 'A') {
                strcpy(text, "INF");
            } else {
                strcpy(text, "inf");
            }
        }
        return text;
    } else if (*decimal.unknown_4_.unknown_1_ == 'N') {
        if (decimal.unknown_0_) {
            text = textEnd - 5;
            if (conversion.conversionLetter_5_ == 'A') {
                strcpy(text, "-NAN");
            } else {
                strcpy(text, "-nan");
            }
        } else {
            text = textEnd - 4;
            if (conversion.conversionLetter_5_ == 'A') {
                strcpy(text, "NAN");
            } else {
                strcpy(text, "nan");
            }
        }
        return text;
    }

    exponentConversion.paddingKind_0_ = Enum_02001bdc_C_1_4;
    exponentConversion.positiveSignKind_1_          = Enum_02001bdc_1_4;
    exponentConversion.hasPrecision_2_   = 0;
    exponentConversion.hasHashFlag_3_        = 0;
    exponentConversion.argumentSizeKind_4_      = Enum_02001bdc_B_0_2;
    exponentConversion.minimumWidth_8_           = 0;
    exponentConversion.precision_c_             = 1;
    exponentConversion.conversionLetter_5_       = 'd';

    int   i;
    char* reversedBytes = (char*)&value;
    for (i = 0; i < TARGET_FLOAT_BYTES / 2; i++) {
        char frontByte                           = reversedBytes[i];
        reversedBytes[i]                          = reversedBytes[TARGET_FLOAT_BYTES - i - 1];
        reversedBytes[TARGET_FLOAT_BYTES - i - 1] = frontByte;
    }

    exponentBitCount = TARGET_FLOAT_EXP_BITS;
    exponentMask = 0x7FF;

    exponentBits = ((unsigned char*)&value)[0] << 25;
    if (TARGET_FLOAT_EXP_BITS > 7) {
        exponentBits |= ((unsigned char*)&value)[1] << 17;
    }
    if (TARGET_FLOAT_EXP_BITS > 15) {
        exponentBits |= ((unsigned char*)&value)[2] << 9;
    }
    if (TARGET_FLOAT_EXP_BITS > 23) {
        exponentBits |= ((unsigned char*)&value)[3] << 1;
    }

    exponentBits = (exponentBits >> (32 - exponentBitCount)) & exponentMask;
    binaryExponent  = exponentBits - 0x3FF;

    text = FormatInteger_0200216c(binaryExponent, textEnd, exponentConversion);
    if (conversion.conversionLetter_5_ == 'a') {
        *--text = 'p';
    } else {
        *--text = 'P';
    }
    valueBytes = (unsigned char*)&value;

    if (TARGET_FLOAT_IMPLICIT_J_BIT) {
        bitIndex = (1 + exponentBitCount + conversion.precision_c_ * 4) - 1;
    } else {
        bitIndex = (1 + exponentBitCount + conversion.precision_c_ * 4) - 4;
    }

    for (j = conversion.precision_c_; j >= 1; j--) {
        if (bitIndex < 64) {
            int byteIndex;

            byteIndex = bitIndex >> 3;
            digit  = (*(valueBytes + byteIndex)) >> (7 - (bitIndex & 7));

            if ((bitIndex & ~7) != ((bitIndex - 4) & ~7)) {
                digit |= ((*(valueBytes + (byteIndex - 1))) << 8) >> (7 - ((bitIndex) & 7));
            }

            if (!TARGET_FLOAT_IMPLICIT_J_BIT) {
                if (bitIndex == 1 + exponentBitCount) {
                    *--text = decimalPoint;
                    digit &= 0x1;
                }
            }

            if ((digit &= 0xF) < 10) {
                digit += '0';
            } else if (conversion.conversionLetter_5_ == 'a') {
                digit += 'a' - 10;
            } else {
                digit += 'A' - 10;
            }
        } else {
            digit = '0';
        }

        *--text = digit;
        bitIndex -= 4;
    }

    if (TARGET_FLOAT_IMPLICIT_J_BIT) {
        if (conversion.precision_c_ || conversion.hasHashFlag_3_) {
            *--text = decimalPoint;
        }
        *--text = '1';
    }

    if (conversion.conversionLetter_5_ == 'a') {
        *--text = 'x';
    } else {
        *--text = 'X';
    }

    *--text = '0';

    if (decimal.unknown_0_) {
        *--text = '-';
    } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_1_4) {
        *--text = '+';
    } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_2_4) {
        *--text = ' ';
    }

    return text;
}

// USA: RoundPrintableDecimal_02002b90
extern "C" ARM void RoundPrintableDecimal_02002b90(Struct_020026b4* decimal, int digitCount) {
    char  digitValue;
    char* digitCursor;
    int   hasCarry;

    if (digitCount < 0) {
    return_zero:
        decimal->exponent_2_        = 0;
        decimal->unknown_4_.unknown_0_ = 1;
        *decimal->unknown_4_.unknown_1_  = '0';
        return;
    }

    if (digitCount >= decimal->unknown_4_.unknown_0_) {
        return;
    }

    digitCursor = (char*)decimal->unknown_4_.unknown_1_ + digitCount + 1;
    digitValue = *--digitCursor - '0';

    if (digitValue == 5) {
        char* droppedDigitCursor = &((char*)decimal->unknown_4_.unknown_1_)[decimal->unknown_4_.unknown_0_];

        while (--droppedDigitCursor > digitCursor && *droppedDigitCursor == '0')
            ;
        hasCarry = (droppedDigitCursor == digitCursor) ? digitCursor[-1] & 1 : 1;
    } else {
        hasCarry = (digitValue > 5);
    }

    while (digitCount != 0) {
        digitValue = *--digitCursor - '0' + hasCarry;

        if ((hasCarry = (digitValue > 9)) != 0 || digitValue == 0) {
            --digitCount;
        } else {
            *digitCursor = digitValue + '0';
            break;
        }
    }

    if (hasCarry != 0) {
        decimal->exponent_2_ += 1;
        decimal->unknown_4_.unknown_0_ = 1;
        *decimal->unknown_4_.unknown_1_  = '1';
        return;
    } else if (digitCount == 0) {
        goto return_zero;
    }

    decimal->unknown_4_.unknown_0_ = digitCount;
}

// USA: FormatDoubleInDecimal_02002cb4
extern "C" ARM char* FormatDoubleInDecimal_02002cb4(long double value, char* textEnd, Struct_02001bdc conversion) {
    Struct_020026b4 decimal;
    Struct_020026b4_2 decimalFormat;
    char*   text;
    char* digitCursor;
    int   var4, i, exponentSign;
    int   integerDigitCount, fractionDigitCount;
    int   decimalPoint;

    decimalPoint = '.';

    if (conversion.precision_c_ > conversion_max) {
        return 0;
    }

    decimalFormat.unknown_0_  = 0;
    decimalFormat.digitCount_2_ = 0x20;
    ConvertDoubleToPrintableDecimal_0200a300(&decimalFormat, value, &decimal);
    text = (char*)decimal.unknown_4_.unknown_1_ + decimal.unknown_4_.unknown_0_;

    while (decimal.unknown_4_.unknown_0_ > 1 && *--text == '0') {
        --decimal.unknown_4_.unknown_0_;
        ++decimal.exponent_2_;
    }

    switch (*decimal.unknown_4_.unknown_1_) {
        case '0':
            decimal.exponent_2_ = 0;
            break;
        case 'I':
            if (value < 0) {
                text = textEnd - 5;

                if (inline_02002cb4(conversion.conversionLetter_5_)) {
                    strcpy(text, "-INF");
                } else {
                    strcpy(text, "-inf");
                }
            } else {
                text = textEnd - 4;
                if (inline_02002cb4(conversion.conversionLetter_5_)) {
                    strcpy(text, "INF");
                } else {
                    strcpy(text, "inf");
                }
            }

            return text;

        case 'N':
            if (decimal.unknown_0_) {
                text = textEnd - 5;
                if (inline_02002cb4(conversion.conversionLetter_5_)) {
                    strcpy(text, "-NAN");
                } else {
                    strcpy(text, "-nan");
                }
            } else {
                text = textEnd - 4;
                if (inline_02002cb4(conversion.conversionLetter_5_)) {
                    strcpy(text, "NAN");
                } else {
                    strcpy(text, "nan");
                }
            }

            return text;
    }

    decimal.exponent_2_ += decimal.unknown_4_.unknown_0_ - 1;
    text    = textEnd;
    *--text = 0;

    switch (conversion.conversionLetter_5_) {
        case 'g':
        case 'G':

            if (decimal.unknown_4_.unknown_0_ > conversion.precision_c_) {
                RoundPrintableDecimal_02002b90(&decimal, conversion.precision_c_);
            }

            if (decimal.exponent_2_ < -4 || decimal.exponent_2_ >= conversion.precision_c_) {
                if (conversion.hasHashFlag_3_) {
                    --conversion.precision_c_;
                } else {
                    conversion.precision_c_ = decimal.unknown_4_.unknown_0_ - 1;
                }

                if (conversion.conversionLetter_5_ == 'g') {
                    conversion.conversionLetter_5_ = 'e';
                } else {
                    conversion.conversionLetter_5_ = 'E';
                }

                goto e_format;
            }

            if (conversion.hasHashFlag_3_) {
                conversion.precision_c_ -= decimal.exponent_2_ + 1;
            } else {
                if ((conversion.precision_c_ = decimal.unknown_4_.unknown_0_ - (decimal.exponent_2_ + 1)) < 0) {
                    conversion.precision_c_ = 0;
                }
            }

            goto f_format;

        case 'e':
        case 'E':
        e_format:

            if (decimal.unknown_4_.unknown_0_ > conversion.precision_c_ + 1) {
                RoundPrintableDecimal_02002b90(&decimal, conversion.precision_c_ + 1);
            }

            var4    = decimal.exponent_2_;
            exponentSign = '+';

            if (var4 < 0) {
                var4    = -var4;
                exponentSign = '-';
            }

            for (i = 0; var4 || i < 2; ++i) {
                *--text = var4 % 10 + '0';
                var4 /= 10;
            }

            *--text = exponentSign;
            *--text = conversion.conversionLetter_5_;

            if (textEnd - text + conversion.precision_c_ > conversion_max) {
                return 0;
            }

            if (decimal.unknown_4_.unknown_0_ < conversion.precision_c_ + 1) {
                for (var4 = conversion.precision_c_ + 1 - decimal.unknown_4_.unknown_0_ + 1; --var4;) {
                    *--text = '0';
                }
            }

            for (var4 = decimal.unknown_4_.unknown_0_, digitCursor = (char*)decimal.unknown_4_.unknown_1_ + decimal.unknown_4_.unknown_0_; --var4;) {
                *--text = *--digitCursor;
            }

            if (conversion.precision_c_ || conversion.hasHashFlag_3_) {
                *--text = decimalPoint;
            }

            *--text = *decimal.unknown_4_.unknown_1_;

            if (decimal.unknown_0_) {
                *--text = '-';
            } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_1_4) {
                *--text = '+';
            } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_2_4) {
                *--text = ' ';
            }

            break;

        case 'f':
        case 'F':
        f_format:

            if ((fractionDigitCount = -decimal.exponent_2_ + decimal.unknown_4_.unknown_0_ - 1) < 0) {
                fractionDigitCount = 0;
            }

            if (fractionDigitCount > conversion.precision_c_) {
                RoundPrintableDecimal_02002b90(&decimal, decimal.unknown_4_.unknown_0_ - (fractionDigitCount - conversion.precision_c_));

                if ((fractionDigitCount = -decimal.exponent_2_ + decimal.unknown_4_.unknown_0_ - 1) < 0) {
                    fractionDigitCount = 0;
                }
            }

            if ((integerDigitCount = decimal.exponent_2_ + 1) < 0) {
                integerDigitCount = 0;
            }

            if (integerDigitCount + fractionDigitCount > conversion_max) {
                return 0;
            }

            digitCursor = (char*)decimal.unknown_4_.unknown_1_ + decimal.unknown_4_.unknown_0_;

            for (i = 0; i < (conversion.precision_c_ - fractionDigitCount); ++i) {
                *--text = '0';
            }

            for (i = 0; i < fractionDigitCount && i < decimal.unknown_4_.unknown_0_; ++i) {
                *--text = *--digitCursor;
            }

            for (; i < fractionDigitCount; ++i) {
                *--text = '0';
            }

            if (conversion.precision_c_ || conversion.hasHashFlag_3_) {
                *--text = decimalPoint;
            }

            if (integerDigitCount) {
                for (i = 0; i < integerDigitCount - decimal.unknown_4_.unknown_0_; ++i) {
                    *--text = '0';
                }

                for (; i < integerDigitCount; ++i) {
                    *--text = *--digitCursor;
                }
            } else {
                *--text = '0';
            }

            if (decimal.unknown_0_) {
                *--text = '-';
            } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_1_4) {
                *--text = '+';
            } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_2_4) {
                *--text = ' ';
            }

            break;
    }

    return text;
}
