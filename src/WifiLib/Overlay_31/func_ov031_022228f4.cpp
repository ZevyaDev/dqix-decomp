#include <globaldefs.h>

extern "C" int FormatHexByte_ov031_022228c0(char*, int);

// USA: FormatMACAddress_ov031_022228f4
extern "C" THUMB int FormatMACAddress_ov031_022228f4(char* text, const signed char* macAddress) {
    char* writePosition = text;
    int byteIndex = 0;
    do {
        writePosition += FormatHexByte_ov031_022228c0(writePosition, *macAddress++);
        if (byteIndex < 5) *writePosition++ = ':';
        ++byteIndex;
    } while (byteIndex < 6);
    *writePosition = 0;
    return writePosition - text;
}
