#include <globaldefs.h>

enum Enum_02001bdc_C {
    Enum_02001bdc_C_0_2,
    Enum_02001bdc_C_1_2,
    Enum_02001bdc_C_2_2
};

enum Enum_02001bdc {
    Enum_02001bdc_0_2,
    Enum_02001bdc_1_2,
    Enum_02001bdc_2_2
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

// USA: FormatInteger_0200216c
extern "C" ARM char*FormatInteger_0200216c(long value, char* textEnd, Struct_02001bdc conversion) {
    unsigned long remainingValue, numberBase;
    char*         text;
    int           digit, digitCount;
    int           isNegative = 0;
    remainingValue        = value;
    isNegative               = 0;

    text      = textEnd;
    *--text   = 0;
    digitCount = 0;

    if (!value && !conversion.precision_c_ && !(conversion.hasHashFlag_3_ && conversion.conversionLetter_5_ == 'o')) {
        return text;
    }

    switch (conversion.conversionLetter_5_) {
        case 'd':
        case 'i':
            numberBase = 10;

            if (value < 0) {
                if (value != 0x80000000) {
                    remainingValue = -value;
                }

                isNegative = 1;
            }
            break;

        case 'o':
            numberBase                = 8;
            conversion.positiveSignKind_1_ = Enum_02001bdc_0_2;
            break;

        case 'u':
            numberBase                = 10;
            conversion.positiveSignKind_1_ = Enum_02001bdc_0_2;
            break;

        case 'x':
        case 'X':
            numberBase                = 16;
            conversion.positiveSignKind_1_ = Enum_02001bdc_0_2;
            break;
    }

    do {
        digit = remainingValue % numberBase;
        remainingValue /= numberBase;

        if (digit < 10) {
            digit += '0';
        } else {
            digit -= 10;

            if (conversion.conversionLetter_5_ == 'x') {
                digit += 'a';
            } else {
                digit += 'A';
            }
        }

        *--text = digit;
        ++digitCount;
    } while (remainingValue != 0);

    if (numberBase == 8 && conversion.hasHashFlag_3_ && *text != '0') {
        *--text = '0';
        ++digitCount;
    }

    if (conversion.paddingKind_0_ == Enum_02001bdc_C_2_2) {
        conversion.precision_c_ = conversion.minimumWidth_8_;

        if (isNegative || conversion.positiveSignKind_1_ != Enum_02001bdc_0_2) {
            --conversion.precision_c_;
        }

        if (numberBase == 16 && conversion.hasHashFlag_3_) {
            conversion.precision_c_ -= 2;
        }
    }

    if (textEnd - text + conversion.precision_c_ > conversion_max) {
        return 0;
    }

    while (digitCount < conversion.precision_c_) {
        *--text = '0';
        ++digitCount;
    }

    if (numberBase == 16 && conversion.hasHashFlag_3_) {
        *--text = conversion.conversionLetter_5_;
        *--text = '0';
    }

    if (isNegative) {
        *--text = '-';
    } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_1_2) {
        *--text = '+';
    } else if (conversion.positiveSignKind_1_ == Enum_02001bdc_2_2) {
        *--text = ' ';
    }

    return text;
}
