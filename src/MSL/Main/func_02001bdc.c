#include <globaldefs.h>

enum Enum_02001bdc_C {
    Enum_02001bdc_C_0,
    Enum_02001bdc_C_1,
    Enum_02001bdc_C_2
};

enum Enum_02001bdc {
    Enum_02001bdc_0,
    Enum_02001bdc_1,
    Enum_02001bdc_2
};

enum Enum_02001bdc_B {
    Enum_02001bdc_B_0,
    Enum_02001bdc_B_1,
    Enum_02001bdc_B_2,
    Enum_02001bdc_B_3,
    Enum_02001bdc_B_4,
    Enum_02001bdc_B_5,
    Enum_02001bdc_B_6,
    Enum_02001bdc_B_7,
    Enum_02001bdc_B_8,
    Enum_02001bdc_B_9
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
#define bad_conversion 0xFF

typedef char* Type_02001bdc;
#define __fourbytealign(n) ((((unsigned int)(n)) + 3U) & ~3U)
#define va_arg(ap, type) (*(type*)((ap += __fourbytealign(sizeof(type))) - __fourbytealign(sizeof(type))))

extern const unsigned short gCharacterCodeClassTable_020e69ac[128];

static inline int inline_02001bdc(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x008);
}

// USA: ParseFormatConversion_02001bdc
ARM const char* ParseFormatConversion_02001bdc(const char* format, Type_02001bdc* formatArgs, Struct_02001bdc* conversion) {
    Struct_02001bdc parsedConversion;
    const char*  formatCursor = format;
    int          character;
    int          isCharacterUsed;

    parsedConversion.paddingKind_0_ = Enum_02001bdc_C_1;
    parsedConversion.positiveSignKind_1_          = Enum_02001bdc_0;
    parsedConversion.hasPrecision_2_   = 0;
    parsedConversion.hasHashFlag_3_        = 0;
    parsedConversion.argumentSizeKind_4_      = Enum_02001bdc_B_0;
    parsedConversion.minimumWidth_8_           = 0;
    parsedConversion.precision_c_             = 0;

    if ((character = *++formatCursor) == '%') {
        parsedConversion.conversionLetter_5_ = character;
        *conversion           = parsedConversion;
        return ((const char*)formatCursor + 1);
    }

    while (1) {
        isCharacterUsed = 1;

        switch (character) {
            case '-':
                parsedConversion.paddingKind_0_ = Enum_02001bdc_C_0;
                break;

            case '+':
                parsedConversion.positiveSignKind_1_ = Enum_02001bdc_1;
                break;

            case ' ':
                if (parsedConversion.positiveSignKind_1_ != Enum_02001bdc_1) {
                    parsedConversion.positiveSignKind_1_ = Enum_02001bdc_2;
                }
                break;

            case '#':
                parsedConversion.hasHashFlag_3_ = 1;
                break;

            case '0':
                if (parsedConversion.paddingKind_0_ != Enum_02001bdc_C_0) {
                    parsedConversion.paddingKind_0_ = Enum_02001bdc_C_2;
                }
                break;

            default:
                isCharacterUsed = 0;
                break;
        }

        if (isCharacterUsed) {
            character = *++formatCursor;
        } else {
            break;
        }
    }

    if (character == '*') {
        if ((parsedConversion.minimumWidth_8_ = va_arg(*formatArgs, int)) < 0) {
            parsedConversion.paddingKind_0_ = Enum_02001bdc_C_0;
            parsedConversion.minimumWidth_8_           = -parsedConversion.minimumWidth_8_;
        }

        character = *++formatCursor;
    } else {
        while (inline_02001bdc(character)) {
            parsedConversion.minimumWidth_8_ = (parsedConversion.minimumWidth_8_ * 10) + (character - '0');
            character             = *++formatCursor;
        }
    }

    if (parsedConversion.minimumWidth_8_ > conversion_max) {
        parsedConversion.conversionLetter_5_ = bad_conversion;
        *conversion           = parsedConversion;
        return ((const char*)formatCursor + 1);
    }

    if (character == '.') {
        parsedConversion.hasPrecision_2_ = 1;

        if ((character = *++formatCursor) == '*') {
            if ((parsedConversion.precision_c_ = va_arg(*formatArgs, int)) < 0) {
                parsedConversion.hasPrecision_2_ = 0;
            }

            character = *++formatCursor;
        } else {
            while (inline_02001bdc(character)) {
                parsedConversion.precision_c_ = (parsedConversion.precision_c_ * 10) + (character - '0');
                character           = *++formatCursor;
            }
        }
    }

    isCharacterUsed = 1;

    switch (character) {
        case 'h':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_2;
            if (formatCursor[1] == 'h') {
                parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_1;
                character                  = *++formatCursor;
            }
            break;
        case 'l':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_3;
            if (formatCursor[1] == 'l') {
                parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_4;
                character                  = *++formatCursor;
            }
            break;
        case 'L':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_9;
            break;
        case 'j':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_6;
            break;
        case 't':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_8;
            break;
        case 'z':
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_7;
            break;
        default:
            isCharacterUsed = 0;
            break;
    }

    if (isCharacterUsed) {
        character = *++formatCursor;
    }

    parsedConversion.conversionLetter_5_ = character;

    switch (character) {
        case 'd':
        case 'i':
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_9) {
                parsedConversion.conversionLetter_5_ = bad_conversion;
                break;
            }

            if (!parsedConversion.hasPrecision_2_) {
                parsedConversion.precision_c_ = 1;
            } else if (parsedConversion.paddingKind_0_ == Enum_02001bdc_C_2) {
                parsedConversion.paddingKind_0_ = Enum_02001bdc_C_1;
            }
            break;

        case 'f':
        case 'F':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_2 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_6 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_7 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_8 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_4)
            {
                parsedConversion.conversionLetter_5_ = bad_conversion;
                break;
            }

            if (!parsedConversion.hasPrecision_2_) {
                parsedConversion.precision_c_ = 6;
            }
            break;

        case 'a':
        case 'A':
            if (!parsedConversion.hasPrecision_2_) {
                parsedConversion.precision_c_ = 0x0D;
            }
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_2 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_6 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_7 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_8 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_4 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_1)
            {
                parsedConversion.conversionLetter_5_ = bad_conversion;
            }
            break;

        case 'g':
        case 'G':
            if (!parsedConversion.precision_c_) {
                parsedConversion.precision_c_ = 1;
            }

        case 'e':
        case 'E':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_2 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_6 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_7 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_8 ||
                parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_4 || parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_1)
            {
                parsedConversion.conversionLetter_5_ = bad_conversion;
                break;
            }

            if (!parsedConversion.hasPrecision_2_) {
                parsedConversion.precision_c_ = 6;
            }
            break;

        case 'p':
            parsedConversion.conversionLetter_5_  = 'x';
            parsedConversion.hasHashFlag_3_   = 1;
            parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_3;
            parsedConversion.precision_c_        = 8;
            break;

        case 'c':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_3) {
                parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_5;
            } else if (parsedConversion.hasPrecision_2_ || parsedConversion.argumentSizeKind_4_ != Enum_02001bdc_B_0) {
                parsedConversion.conversionLetter_5_ = bad_conversion;
            }
            break;

        case 's':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_3) {
                parsedConversion.argumentSizeKind_4_ = Enum_02001bdc_B_5;
            } else if (parsedConversion.argumentSizeKind_4_ != Enum_02001bdc_B_0) {
                parsedConversion.conversionLetter_5_ = bad_conversion;
            }
            break;

        case 'n':
            if (parsedConversion.argumentSizeKind_4_ == Enum_02001bdc_B_9) {
                parsedConversion.conversionLetter_5_ = bad_conversion;
            }
            break;

        default:
            parsedConversion.conversionLetter_5_ = bad_conversion;
            break;
    }

    *conversion = parsedConversion;

    return ((const char*)formatCursor + 1);
}
