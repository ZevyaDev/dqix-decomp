#include <globaldefs.h>

// USA: ReadNextSimpleStartMessageField_ov031_02220248
extern "C" THUMB unsigned char* ReadNextSimpleStartMessageField_ov031_02220248(unsigned char** readPosition, unsigned char* messageEnd, unsigned int* outFieldType, unsigned int* outValueLength) {
    unsigned char* fieldStart = *readPosition;
    if (fieldStart >= messageEnd)
        return 0;

    unsigned short bigEndianType = *(unsigned short*)(fieldStart + 0);
    *outFieldType = (unsigned short)((unsigned char)(bigEndianType >> 8) | ((bigEndianType << 8) & 0xff00));

    unsigned short bigEndianLength = *(unsigned short*)(fieldStart + 2);
    unsigned int valueLength = (unsigned short)((unsigned char)(bigEndianLength >> 8) | ((bigEndianLength << 8) & 0xff00));
    *outValueLength = valueLength;

    unsigned char* fieldValue = fieldStart + 4;
    *readPosition = fieldValue + (((valueLength + 11) & ~7) - 4);
    return fieldValue;
}
