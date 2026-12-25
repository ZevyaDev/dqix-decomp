#include <globaldefs.h>
#include "std_library_functions.h"

// USA: WriteSimpleStartMessageField_ov031_02220390
extern "C" THUMB unsigned char* WriteSimpleStartMessageField_ov031_02220390(unsigned char* writePosition, int fieldType, const void* fieldValue, int valueLength) {
    writePosition[0] = 0;
    writePosition[1] = 0;
    writePosition[2] = 0;
    writePosition[3] = 0;
    unsigned short storedType = fieldType;
    ((unsigned short*)writePosition)[0] = (unsigned char)(storedType >> 8) | ((storedType << 8) & 0xff00);
    int paddedLength = ((valueLength + 4 + 7) & ~7) - 4;
    unsigned short storedLength = valueLength;
    ((unsigned short*)writePosition)[1] = (unsigned char)(storedLength >> 8) | ((storedLength << 8) & 0xff00);
    writePosition += 4;
    memset(writePosition, 0, paddedLength);
    memcpy(writePosition, fieldValue, valueLength);
    writePosition += paddedLength;
    return writePosition;
}
