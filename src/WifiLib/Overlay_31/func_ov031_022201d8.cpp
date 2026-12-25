#include <globaldefs.h>


// USA: CheckSimpleStartMessageAndGetBody_ov031_022201d8
extern "C" THUMB unsigned char* CheckSimpleStartMessageAndGetBody_ov031_022201d8(unsigned char* message, unsigned int* outMessageType, unsigned int* outBodyLength) {
    unsigned short bigEndianType = *(unsigned short*)(message + 0);
    unsigned int byteSum = 0;
    *outMessageType = (unsigned short)((unsigned char)(bigEndianType >> 8) | ((bigEndianType << 8) & 0xff00));

    unsigned short bigEndianLength = *(unsigned short*)(message + 2);
    unsigned int bodyLength = (unsigned short)((unsigned char)(bigEndianLength >> 8) | ((bigEndianLength << 8) & 0xff00));
    *outBodyLength = bodyLength;

    unsigned char* bodyEnd = message + 6 + bodyLength;
    unsigned char* readPosition = message;
    if (readPosition < bodyEnd) {
        do {
            byteSum += *readPosition++;
        } while (readPosition < bodyEnd);
    }
    unsigned short bigEndianChecksum = *(unsigned short*)bodyEnd;
    unsigned short checksum = (unsigned short)((unsigned char)(bigEndianChecksum >> 8) | ((bigEndianChecksum << 8) & 0xff00));
    if ((unsigned short)byteSum != checksum)
        return 0;
    return message + 6;
}
