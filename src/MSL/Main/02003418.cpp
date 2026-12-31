#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02003418 {
    unsigned char paddingKind_0_;
    unsigned char unknown_1_;
    unsigned char hasPrecision_2_;
    unsigned char hasHashFlag_3_;
    unsigned char argumentSizeKind_4_;
    unsigned char conversionLetter_5_;
    unsigned char unknown_6_[2];
    int minimumWidth_8_;
    int precision_c_;
};
typedef char* Type_02003418;
typedef __typeof__((char*)0 - (char*)0) Type_02003418_2;
#define FORMAT_FOURBYTE_ALIGN02003418(n) (((unsigned long)(n) + 3U) & ~3U)
#define FORMAT_ARGUMENT02003418(ap, type) (*(type*)((ap += FORMAT_FOURBYTE_ALIGN02003418(sizeof(type))) - FORMAT_FOURBYTE_ALIGN02003418(sizeof(type))))
typedef int (*Type_02003418_3)(void*, const char*, unsigned int);
extern "C" const char* ParseFormatConversion_02001bdc(const char*, Type_02003418*, Struct_02003418*);
extern "C" char* FormatInteger_0200216c(int, char*, Struct_02003418);
extern "C" char* Format64BitInteger_020023b8(long long, char*, Struct_02003418);
extern "C" char* FormatDoubleInDecimal_02002cb4(double, char*, Struct_02003418);
extern "C" char* FormatDoubleInHexadecimal_020026b4(double, char*, Struct_02003418);
extern "C" int ConvertWideString_020019c8(char*, const unsigned short*, unsigned int);
extern const unsigned short gEmptyWideString_020eef28[];
extern const char gEmptyString_020eef2c[];

// USA: FormatArgumentListToWriter_02003418
extern "C" ARM int FormatArgumentListToWriter_02003418(Type_02003418_3 writeText, void* bufferWriter, const char* format, Type_02003418 formatArgs) {
    char leadingPaddingCharacter[1];
    char trailingPaddingCharacter;
    Struct_02003418 conversion;
    char textBuffer[512];
    long long integerValue64;
    const char* conversionStart;
    const char* text;
    int paddedLength;
    int integerValue;
    int textLength;
    int formattedLength = 0;
    leadingPaddingCharacter[0] = ' ';
    if (*format) do {
        conversionStart = strchr(format, '%');
        if (conversionStart == 0) {
            unsigned int remainingFormatLength = strlen(format);
            formattedLength += remainingFormatLength;
            if (remainingFormatLength && !writeText(bufferWriter, format, remainingFormatLength)) return -1;
            break;
        }
        unsigned int literalLength = conversionStart - format;
        formattedLength += literalLength;
        if (literalLength && !writeText(bufferWriter, format, literalLength)) return -1;
        format = ParseFormatConversion_02001bdc(conversionStart, &formatArgs, &conversion);
        switch (conversion.conversionLetter_5_) {
        case 'd': case 'i':
            if (conversion.argumentSizeKind_4_ == 3) integerValue = FORMAT_ARGUMENT02003418(formatArgs, long);
            else if (conversion.argumentSizeKind_4_ == 4) integerValue64 = FORMAT_ARGUMENT02003418(formatArgs, long long);
            else if (conversion.argumentSizeKind_4_ == 6) integerValue64 = FORMAT_ARGUMENT02003418(formatArgs, long long);
            else if (conversion.argumentSizeKind_4_ == 7) integerValue = FORMAT_ARGUMENT02003418(formatArgs, size_t);
            else if (conversion.argumentSizeKind_4_ == 8) integerValue = FORMAT_ARGUMENT02003418(formatArgs, Type_02003418_2);
            else {
                integerValue = FORMAT_ARGUMENT02003418(formatArgs, int);
            }
            if (conversion.argumentSizeKind_4_ == 2) integerValue = (short)integerValue;
            if (conversion.argumentSizeKind_4_ == 1) integerValue = (signed char)integerValue;
            if (conversion.argumentSizeKind_4_ == 4 || conversion.argumentSizeKind_4_ == 6) {
                text = Format64BitInteger_020023b8(integerValue64, textBuffer + sizeof(textBuffer), conversion);
                if (text == 0) goto invalid;
            } else {
                text = FormatInteger_0200216c(integerValue, textBuffer + sizeof(textBuffer), conversion);
                if (text == 0) goto invalid;
            }
            textLength = textBuffer + sizeof(textBuffer) - 1 - text;
            break;
        case 'o': case 'u': case 'x': case 'X':
            if (conversion.argumentSizeKind_4_ == 3) integerValue = FORMAT_ARGUMENT02003418(formatArgs, unsigned long);
            else if (conversion.argumentSizeKind_4_ == 4) integerValue64 = FORMAT_ARGUMENT02003418(formatArgs, unsigned long long);
            else if (conversion.argumentSizeKind_4_ == 6) integerValue64 = FORMAT_ARGUMENT02003418(formatArgs, unsigned long long);
            else if (conversion.argumentSizeKind_4_ == 7) integerValue = FORMAT_ARGUMENT02003418(formatArgs, size_t);
            else if (conversion.argumentSizeKind_4_ == 8) integerValue = FORMAT_ARGUMENT02003418(formatArgs, Type_02003418_2);
            else {
                integerValue = FORMAT_ARGUMENT02003418(formatArgs, unsigned int);
            }
            if (conversion.argumentSizeKind_4_ == 2) integerValue = (unsigned short)integerValue;
            if (conversion.argumentSizeKind_4_ == 1) integerValue = (unsigned char)integerValue;
            if (conversion.argumentSizeKind_4_ == 4 || conversion.argumentSizeKind_4_ == 6) {
                text = Format64BitInteger_020023b8(integerValue64, textBuffer + sizeof(textBuffer), conversion);
                if (text == 0) goto invalid;
            } else {
                text = FormatInteger_0200216c(integerValue, textBuffer + sizeof(textBuffer), conversion);
                if (text == 0) goto invalid;
            }
            textLength = textBuffer + sizeof(textBuffer) - 1 - text;
            break;
        case 'e': case 'E': case 'f': case 'F': case 'g': case 'G': {
            long double decimalValue;
            if (conversion.argumentSizeKind_4_ == 9) {
                decimalValue = FORMAT_ARGUMENT02003418(formatArgs, long double);
            } else {
                decimalValue = FORMAT_ARGUMENT02003418(formatArgs, double);
            }
            text = FormatDoubleInDecimal_02002cb4(decimalValue, textBuffer + sizeof(textBuffer), conversion);
            if (text == 0) goto invalid;
            textLength = textBuffer + sizeof(textBuffer) - 1 - text;
            break;
        }
        case 'a': case 'A': {
            long double hexadecimalValue;
            if (conversion.argumentSizeKind_4_ == 9) {
                hexadecimalValue = FORMAT_ARGUMENT02003418(formatArgs, long double);
            } else {
                hexadecimalValue = FORMAT_ARGUMENT02003418(formatArgs, double);
            }
            text = FormatDoubleInHexadecimal_020026b4(hexadecimalValue, textBuffer + sizeof(textBuffer), conversion);
            if (text == 0) goto invalid;
            textLength = textBuffer + sizeof(textBuffer) - 1 - text;
            break;
        }
        case 's':
            if (conversion.argumentSizeKind_4_ == 5) {
                const unsigned short* wideString = FORMAT_ARGUMENT02003418(formatArgs, const unsigned short*);
                if (wideString == 0) wideString = gEmptyWideString_020eef28;
                if (ConvertWideString_020019c8(textBuffer, wideString, sizeof(textBuffer)) < 0) goto invalid;
                text = textBuffer;
            } else text = FORMAT_ARGUMENT02003418(formatArgs, char*);
            if (text == 0) text = gEmptyString_020eef2c;
            if (conversion.hasHashFlag_3_) {
                textLength = (unsigned char)*text++;
                if (conversion.hasPrecision_2_ && textLength > conversion.precision_c_) textLength = conversion.precision_c_;
            } else if (conversion.hasPrecision_2_) {
                textLength = conversion.precision_c_;
                const char* textTerminator = ((char*)memchr(text, 0, textLength));
                if (textTerminator) textLength = textTerminator - text;
            } else textLength = strlen(text);
            break;
        case 'n': {
            void* outFormattedLength = FORMAT_ARGUMENT02003418(formatArgs, void*);
            switch (conversion.argumentSizeKind_4_) {
            case 0: *(int*)outFormattedLength = formattedLength; break;
            case 2: *(short*)outFormattedLength = formattedLength; break;
            case 3: *(long*)outFormattedLength = formattedLength; break;
            case 6: *(long long*)outFormattedLength = formattedLength; break;
            case 7: *(size_t*)outFormattedLength = formattedLength; break;
            case 8: *(Type_02003418_2*)outFormattedLength = formattedLength; break;
            case 4: *(long long*)outFormattedLength = formattedLength; break;
            default: goto next;
            }
            goto next;
        }
        case 'c':
            textBuffer[0] = FORMAT_ARGUMENT02003418(formatArgs, int);
            text = textBuffer;
            textLength = 1;
            break;
        case '%':
            textBuffer[0] = '%';
            text = textBuffer;
            textLength = 1;
            break;
        case 255:
        default:
        invalid:
            {
                int unconvertedLength = strlen(conversionStart);
                if (unconvertedLength && !writeText(bufferWriter, conversionStart, unconvertedLength)) return -1;
                return formattedLength + unconvertedLength;
            }
        }
        paddedLength = textLength;
        if (conversion.paddingKind_0_) {
            leadingPaddingCharacter[0] = conversion.paddingKind_0_ == 2 ? '0' : ' ';
            if ((*text == '+' || *text == '-' || *text == ' ') && leadingPaddingCharacter[0] == '0') {
                if (!writeText(bufferWriter, text, 1)) return -1;
                text++;
                textLength--;
            }
            if (paddedLength < conversion.minimumWidth_8_) do {
                if (!writeText(bufferWriter, leadingPaddingCharacter, 1)) return -1;
                paddedLength++;
            } while (paddedLength < conversion.minimumWidth_8_);
        }
        if (textLength && !writeText(bufferWriter, text, textLength)) return -1;
        if (conversion.paddingKind_0_ == 0 && paddedLength < conversion.minimumWidth_8_) {
            do {
                trailingPaddingCharacter = ' ';
                if (!writeText(bufferWriter, &trailingPaddingCharacter, 1)) return -1;
                paddedLength++;
            } while (paddedLength < conversion.minimumWidth_8_);
        }
        formattedLength += paddedLength;
    next:;
    } while (*format);
    return formattedLength;
}
