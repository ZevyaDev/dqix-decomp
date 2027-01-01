#include <globaldefs.h>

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

extern "C" double ConvertDecimalToDouble_0200a3a8(const Struct_020026b4* decimal);
extern "C" double GetNotANumber_02001710(const char* notANumberText);

extern int gFloatInfinity_020eecc4[];
extern int gDoubleInfinity_020eeccc[];

#define INFINITY (*(float*)gFloatInfinity_020eecc4)
#define HUGE_VAL (*(double*)gDoubleInfinity_020eeccc)
#define LDBL_MIN 0x1.0000000000000P-1022L
#define LDBL_MAX 0x1.fffffffffffffP1023L

extern const unsigned short gCharacterCodeClassTable_020e69ac[128];
extern const unsigned char data_020e692c[128];

static inline int inline_020042a8_3(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x001);
}

static inline int inline_02001bdc(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x008);
}

static inline int inline_020042a8_4(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x100);
}

static inline int inline_020042a8(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? 0 : (int)(gCharacterCodeClassTable_020e69ac[arg0] & 0x400);
}

static inline int inline_020042a8_2(int arg0) {
    return ((arg0 < 0) || (arg0 >= 128)) ? arg0 : (int)(data_020e692c[arg0]);
}

enum Enum_020042a8 {
    Enum_020042a8_0,
    Enum_020042a8_1,
    Enum_020042a8_2
};

#define TARGET_FLOAT_BITS  64
#define TARGET_FLOAT_BYTES (TARGET_FLOAT_BITS / 8)

#define TARGET_FLOAT_MAX_EXP        1024
#define TARGET_FLOAT_MANT_DIG       53
#define TARGET_FLOAT_IMPLICIT_J_BIT 1

#define TARGET_FLOAT_MANT_BITS (TARGET_FLOAT_MANT_DIG - TARGET_FLOAT_IMPLICIT_J_BIT)
#define TARGET_FLOAT_EXP_BITS  (TARGET_FLOAT_BITS - TARGET_FLOAT_MANT_BITS - 1)

enum Enum_020042a8_B {
    Enum_020042a8_B_1              = 0x0001,
    Enum_020042a8_B_2          = 0x0002,
    Enum_020042a8_B_4 = 0x0004,
    Enum_020042a8_B_8     = 0x0008,
    Enum_020042a8_B_16         = 0x0010,
    Enum_020042a8_B_32    = 0x0020,
    Enum_020042a8_B_64            = 0x0040,
    Enum_020042a8_B_128          = 0x0080,
    Enum_020042a8_B_256  = 0x0100,
    Enum_020042a8_B_512 = 0x0200,
    Enum_020042a8_B_1024     = 0x0400,
    Enum_020042a8_B_2048           = 0x0800,
    Enum_020042a8_B_4096            = 0x1000,
    Enum_020042a8_B_8192          = 0x2000,
    Enum_020042a8_B_16384        = 0x4000,
    Enum_020042a8_B_32768          = 0x8000
};

enum Enum_020042a8_C {
    Enum_020042a8_C_0                = 0x0000,
    Enum_020042a8_C_1              = 0x0001,
    Enum_020042a8_C_2 = 0x0002,
    Enum_020042a8_C_4     = 0x0004,
    Enum_020042a8_C_8    = 0x0008,
    Enum_020042a8_C_16            = 0x0010,
    Enum_020042a8_C_32          = 0x0020,
    Enum_020042a8_C_64  = 0x0040,
    Enum_020042a8_C_128 = 0x0080,
    Enum_020042a8_C_256     = 0x0100
};

#define MAX_SIG_DIG 20

#define final_state(scan_state) (scan_state & (Enum_020042a8_B_2048 | Enum_020042a8_B_4096))

#define success(scan_state)                                                                                                 \
    (scan_state & (Enum_020042a8_B_4 | Enum_020042a8_B_8 | Enum_020042a8_B_32 | Enum_020042a8_B_512 | Enum_020042a8_B_1024 | Enum_020042a8_B_2048))

#define hex_success(count, scan_state)                                                                  \
    (count - 1 > 2 && scan_state & (Enum_020042a8_C_2 | Enum_020042a8_C_4 | Enum_020042a8_C_8 | \
                                    Enum_020042a8_C_128 | Enum_020042a8_C_256))

#define fetch()    (characterCount++, (*readOrPutBackCharacter)(stringReader, 0, Enum_020042a8_0))
#define unfetch(c) (*readOrPutBackCharacter)(stringReader, c, Enum_020042a8_1)

// USA: ParseDoubleFromReader_020042a8
extern "C" ARM long double ParseDoubleFromReader_020042a8(int maxLength, int (*readOrPutBackCharacter)(void*, int, int), void* stringReader, int* outParsedLength, int* outIsOutOfRange) {
    int     parseState     = Enum_020042a8_B_1;
    int     hexParseState = Enum_020042a8_C_0;
    int     characterCount          = 0;
    int     blankCount         = 0;
    int     character;
    Struct_020026b4 decimal = {
        0, 0, 0, {0, ""}
    };
    int         isNegative  = 0;
    int         isExponentNegative  = 0;
    long        exponent     = 0;
    int         exponentAdjustment    = 0;
    long double result        = 0.0;
    int         hasSign = 0;

    int decimalPoint = '.';

    unsigned char* mantissaCursor;
    unsigned char  mantissa[TARGET_FLOAT_BYTES];
    unsigned       maxHexDigitCount;
    unsigned long  binaryExponent = 0;

    int           hexDigitValue;
    unsigned char mantissaByte, hexDigit;
    int           hexDigitCount;
    int           isBinaryExponentNegative   = 0;
    unsigned      integerDigitCount = 0;

    *outIsOutOfRange = 0;
    character         = fetch();

    while (characterCount <= maxLength && character != -1 && !final_state(parseState)) {

        switch (parseState) {
            case Enum_020042a8_B_1:
                if (inline_020042a8_4(character)) {
                    character = fetch();
                    characterCount--;
                    blankCount++;
                    break;
                }

                switch (inline_020042a8_2(character)) {
                    case '-':
                        isNegative = 1;

                    case '+':
                        character             = fetch();
                        hasSign = 1;
                        break;

                    case 'I':
                        character          = fetch();
                        parseState = Enum_020042a8_B_16384;
                        break;

                    case 'N':
                        character          = fetch();
                        parseState = Enum_020042a8_B_8192;
                        break;

                    default:
                        parseState = Enum_020042a8_B_2;
                        break;
                }
                break;
            case Enum_020042a8_B_16384: {
                int  infinityLength       = 1;
                char infinityPattern[] = "INFINITY";
                while ((infinityLength < 8) && (inline_020042a8_2(character) == infinityPattern[infinityLength])) {
                    infinityLength++;
                    character = fetch();
                }
                if ((infinityLength == 3) || (infinityLength == 8)) {
                    if (isNegative)
                        result = -INFINITY;
                    else
                        result = INFINITY;
                    *outParsedLength = blankCount + infinityLength + hasSign;
                    return (result);
                } else
                    parseState = Enum_020042a8_B_4096;
                break;
            }

            case Enum_020042a8_B_8192: {
                int  notANumberLength = 1, notANumberTextLength = 0;
                char notANumberPattern[]     = "NAN(";
                char notANumberText[32] = "";
                while ((notANumberLength < 4) && (inline_020042a8_2(character) == notANumberPattern[notANumberLength])) {
                    notANumberLength++;
                    character = fetch();
                }
                if ((notANumberLength == 3) || (notANumberLength == 4)) {
                    if (notANumberLength == 4) {
                        while ((notANumberTextLength < 32) && (inline_02001bdc(character) || inline_020042a8_3(character) || (character == decimalPoint))) {
                            notANumberText[notANumberTextLength++] = (char)character;
                            character            = fetch();
                        }
                        if (character != ')') {
                            parseState = Enum_020042a8_B_4096;
                            break;
                        } else
                            notANumberTextLength++;
                    }
                    notANumberText[notANumberTextLength] = '\0';

                    if (isNegative)
                        result = -GetNotANumber_02001710(notANumberText);
                    else
                        result = GetNotANumber_02001710(notANumberText);
                    *outParsedLength = blankCount + notANumberLength + notANumberTextLength + hasSign;
                    return (result);
                } else
                    parseState = Enum_020042a8_B_4096;
                break;
            }

            case Enum_020042a8_B_2:
                if (character == decimalPoint) {
                    parseState = Enum_020042a8_B_16;
                    character          = fetch();
                    break;
                }
                if (!inline_02001bdc(character)) {
                    parseState = Enum_020042a8_B_4096;
                    break;
                }
                if (character == '0') {
                    character = fetch();
                    if (inline_020042a8_2(character) == 'X') {
                        parseState     = Enum_020042a8_B_32768;
                        hexParseState = Enum_020042a8_C_1;
                    } else
                        parseState = Enum_020042a8_B_4;
                    break;
                }
                parseState = Enum_020042a8_B_8;
                break;

            case Enum_020042a8_B_4:

                if (character == '0') {
                    character = fetch();

                    break;
                }
                parseState = Enum_020042a8_B_8;
                break;

            case Enum_020042a8_B_8:
                if (!inline_02001bdc(character)) {
                    if (character == decimalPoint) {
                        parseState = Enum_020042a8_B_32;
                        character          = fetch();
                    } else
                        parseState = Enum_020042a8_B_64;
                    break;
                }
                if (decimal.unknown_4_.unknown_0_ < MAX_SIG_DIG)
                    decimal.unknown_4_.unknown_1_[decimal.unknown_4_.unknown_0_++] = (unsigned char)character;
                else
                    exponentAdjustment++;
                character = fetch();
                break;

            case Enum_020042a8_B_16:
                if (!inline_02001bdc(character)) {
                    parseState = Enum_020042a8_B_4096;
                    break;
                }
                parseState = Enum_020042a8_B_32;
                break;

            case Enum_020042a8_B_32:
                if (!inline_02001bdc(character)) {
                    parseState = Enum_020042a8_B_64;
                    break;
                }
                if (decimal.unknown_4_.unknown_0_ < MAX_SIG_DIG) {
                    if (character != '0' || decimal.unknown_4_.unknown_0_)
                        decimal.unknown_4_.unknown_1_[decimal.unknown_4_.unknown_0_++] = (unsigned char)character;
                    exponentAdjustment--;
                }
                character = fetch();
                break;

            case Enum_020042a8_B_64:
                if (inline_020042a8_2(character) == 'E') {
                    parseState = Enum_020042a8_B_128;
                    character          = fetch();
                    break;
                }
                parseState = Enum_020042a8_B_2048;
                break;

            case Enum_020042a8_B_128:
                if (character == '+')
                    character = fetch();
                else if (character == '-') {
                    character            = fetch();
                    isExponentNegative = 1;
                }
                parseState = Enum_020042a8_B_256;
                break;

            case Enum_020042a8_B_256:
                if (!inline_02001bdc(character)) {
                    parseState = Enum_020042a8_B_4096;
                    break;
                }
                if (character == '0') {
                    parseState = Enum_020042a8_B_512;
                    character          = fetch();
                    break;
                }
                parseState = Enum_020042a8_B_1024;
                break;

            case Enum_020042a8_B_512:
                if (character == '0') {
                    character = fetch();
                    break;
                }
                parseState = Enum_020042a8_B_1024;
                break;

            case Enum_020042a8_B_1024:
                if (!inline_02001bdc(character)) {
                    parseState = Enum_020042a8_B_2048;
                    break;
                }
                exponent = exponent * 10 + (character - '0');
                if (exponent > 0x7fff)
                    *outIsOutOfRange = 1;
                character = fetch();
                break;

            case Enum_020042a8_B_32768: {
                switch (hexParseState) {
                    case Enum_020042a8_C_1:
                        mantissaCursor = mantissa;

                        __builtin__clear(mantissa, sizeof(mantissa));
                        maxHexDigitCount = (TARGET_FLOAT_MANT_DIG + 3) / 4;

                        integerDigitCount      = 0;
                        hexDigitCount    = 0;
                        hexParseState = Enum_020042a8_C_2;
                        character              = fetch();
                        break;

                    case Enum_020042a8_C_2:
                        if (character == '0') {
                            character = fetch();
                            break;
                        }
                        hexParseState = Enum_020042a8_C_4;

                        break;

                    case Enum_020042a8_C_4:
                        if (!inline_020042a8(character)) {
                            if (character == decimalPoint) {
                                hexParseState = Enum_020042a8_C_8;
                                character              = fetch();
                            } else
                                hexParseState = Enum_020042a8_C_16;
                            break;
                        }

                        if (integerDigitCount < maxHexDigitCount) {
                            integerDigitCount++;
                            mantissaByte = *(mantissaCursor + hexDigitCount / 2);
                            hexDigitValue  = inline_020042a8_2(character);
                            if (hexDigitValue >= 'A')
                                hexDigitValue = hexDigitValue - 'A' + 10;
                            else
                                hexDigitValue -= '0';
                            hexDigit = (unsigned char)hexDigitValue;
                            if ((hexDigitCount % 2) != 0)
                                mantissaByte |= hexDigit;
                            else
                                mantissaByte |= (unsigned char)(hexDigit << 4);
                            *(mantissaCursor + hexDigitCount++ / 2) = mantissaByte;
                            character                            = fetch();
                        } else
                            character = fetch();
                        break;

                    case Enum_020042a8_C_8:
                        if (!inline_020042a8(character)) {
                            hexParseState = Enum_020042a8_C_16;
                            break;
                        }
                        if (integerDigitCount < maxHexDigitCount) {
                            mantissaByte = *(mantissaCursor + hexDigitCount / 2);
                            hexDigitValue  = inline_020042a8_2(character);
                            if (hexDigitValue >= 'A')
                                hexDigitValue = hexDigitValue - 'A' + 10;
                            else
                                hexDigitValue -= '0';
                            hexDigit = (unsigned char)hexDigitValue;
                            if ((hexDigitCount % 2) != 0)
                                mantissaByte |= hexDigit;
                            else
                                mantissaByte |= (unsigned char)(hexDigit << 4);
                            *(mantissaCursor + hexDigitCount++ / 2) = mantissaByte;
                            character                            = fetch();
                        } else
                            character = fetch();
                        break;

                    case Enum_020042a8_C_16:
                        if (inline_020042a8_2(character) == 'P') {
                            hexParseState = Enum_020042a8_C_32;
                            character              = fetch();
                        } else
                            parseState = Enum_020042a8_B_2048;
                        break;

                    case Enum_020042a8_C_32:
                        if (character == '-')
                            isBinaryExponentNegative = 1;
                        else if (character != '+') {
                            character = unfetch(character);
                            characterCount--;
                        }
                        hexParseState = Enum_020042a8_C_64;
                        character              = fetch();
                        break;

                    case Enum_020042a8_C_64:

                        if (!inline_02001bdc(character)) {
                            parseState = Enum_020042a8_B_4096;
                            break;
                        }
                        if (character == '0') {
                            hexParseState = Enum_020042a8_C_128;
                            character              = fetch();
                            break;
                        }
                        hexParseState = Enum_020042a8_C_256;
                        break;

                    case Enum_020042a8_C_128:
                        if (character == '0') {
                            character = fetch();
                            break;
                        }
                        hexParseState = Enum_020042a8_C_256;
                        break;

                    case Enum_020042a8_C_256:
                        if (!inline_02001bdc(character)) {
                            parseState = Enum_020042a8_B_2048;
                            break;
                        }
                        binaryExponent = binaryExponent * 10 + (character - '0');
                        if (exponent > 0x7fff)
                            *outIsOutOfRange = 1;
                        character = fetch();

                        break;
                }
            } break;
        }
    }

    if (parseState != Enum_020042a8_B_32768 ? !success(parseState) : !hex_success(characterCount, hexParseState)) {
        characterCount          = 0;
        *outParsedLength = 0;
    } else {
        characterCount--;
        *outParsedLength = characterCount + blankCount;
    }

    unfetch(character);
    if (hexParseState == Enum_020042a8_C_0) {
        if (isExponentNegative)
            exponent = -exponent;

        {
            int            keptDigitCount = decimal.unknown_4_.unknown_0_;
            unsigned char* digitCursor = &decimal.unknown_4_.unknown_1_[keptDigitCount];

            while (keptDigitCount-- && *--digitCursor == '0')
                exponentAdjustment++;

            decimal.unknown_4_.unknown_0_ = (unsigned char)(keptDigitCount + 1);

            if (decimal.unknown_4_.unknown_0_ == 0)
                decimal.unknown_4_.unknown_1_[decimal.unknown_4_.unknown_0_++] = '0';
        }

        exponent += exponentAdjustment;

        if (exponent < ~0x7fff || exponent > 0x7fff)
            *outIsOutOfRange = 1;

        if (*outIsOutOfRange)
            if (isExponentNegative)
                return (0.0);
            else
                return (isNegative ? -HUGE_VAL : HUGE_VAL);

        decimal.exponent_2_ = (short)exponent;

        result = ConvertDecimalToDouble_0200a3a8(&decimal);

        if (result != 0.0 && result < LDBL_MIN) {
            *outIsOutOfRange = 1;
        } else if (result > LDBL_MAX) {
            *outIsOutOfRange = 1;
            result    = HUGE_VAL;
        }

        if (isNegative && success(parseState))
            result = -result;

        return (result);
    } else {
        unsigned       i, packedBitIndex;
        unsigned       mantissaShift;
        long double    packedValue;
        unsigned char* packedBytes = (unsigned char*)&packedValue;

        if (isBinaryExponentNegative)
            binaryExponent = -binaryExponent;

        binaryExponent += integerDigitCount * 4;

        mantissaShift = 0;
        while (mantissaShift < 4 && !(mantissa[0] & (0x80 >> mantissaShift))) {
            mantissaShift++;
            binaryExponent--;
        }
        binaryExponent--;

        if (TARGET_FLOAT_IMPLICIT_J_BIT) {
            mantissaShift++;
        }

        if (mantissaShift) {
            unsigned char carriedBits = 0;
            for (mantissaCursor = mantissa + sizeof(mantissa) - 1; mantissaCursor >= mantissa; mantissaCursor--) {
                unsigned char unshiftedByte = *mantissaCursor;
                *mantissaCursor          = (unsigned char)((unshiftedByte << mantissaShift) | carriedBits);
                carriedBits           = (unsigned char)(unshiftedByte >> (8 - mantissaShift));
            }
        }

        packedBytes[0] = 0;
        packedBytes[1] = 0;
        packedBytes[2] = 0;
        packedBytes[3] = 0;
        packedBytes[4] = 0;
        packedBytes[5] = 0;
        packedBytes[6] = 0;
        packedBytes[7] = 0;

        packedBitIndex = (TARGET_FLOAT_BITS - TARGET_FLOAT_MANT_BITS);

        for (i = 0; i < TARGET_FLOAT_MANT_BITS; i += 8) {
            unsigned char fractionByte = mantissa[i >> 3];
            int           bitShift;

            if (i + 8 > TARGET_FLOAT_MANT_BITS)
                fractionByte &= 0xff << (TARGET_FLOAT_MANT_BITS - i);

            bitShift = (packedBitIndex & 7);
            packedBytes[packedBitIndex >> 3] |= (unsigned char)(fractionByte >> bitShift);

            packedBitIndex += 8;
            packedBytes[packedBitIndex >> 3] |= (unsigned char)(fractionByte << (8 - bitShift));
        }

        binaryExponent += TARGET_FLOAT_MAX_EXP - 1;

        if ((binaryExponent & ~(TARGET_FLOAT_MAX_EXP * 2 - 1))) {
            *outIsOutOfRange = 1;
            return 0.0;
        }

        binaryExponent <<= 32 - TARGET_FLOAT_EXP_BITS;

        packedBytes[0] |= binaryExponent >> 25;
        if (TARGET_FLOAT_EXP_BITS > 7)
            packedBytes[1] |= binaryExponent >> 17;
        if (TARGET_FLOAT_EXP_BITS > 15)
            packedBytes[2] |= binaryExponent >> 9;
        if (TARGET_FLOAT_EXP_BITS > 23)
            packedBytes[3] |= binaryExponent >> 1;

        if (isNegative)
            packedBytes[0] |= 0x80;

        int            j;
        unsigned char* reversedBytes = packedBytes;
        unsigned char  frontByte;
        for (j = 0; j < TARGET_FLOAT_BYTES / 2; j++) {
            frontByte                          = reversedBytes[j];
            reversedBytes[j]                          = reversedBytes[TARGET_FLOAT_BYTES - 1 - j];
            reversedBytes[TARGET_FLOAT_BYTES - 1 - j] = frontByte;
        }

        result = *(long double*)packedBytes;

        return result;
    }
}
