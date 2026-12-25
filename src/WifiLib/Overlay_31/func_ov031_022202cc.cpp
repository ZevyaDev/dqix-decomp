#include <globaldefs.h>

struct Struct_ov031_022202cc_2 {
    union { struct { unsigned short unknown_0_; unsigned char unknown_2_[6]; } unknown_0_; unsigned char unknown1_0_[8]; } header_0_;
    unsigned char unknown_8_[1];
};
struct Struct_ov031_022202cc {
    union { struct { unsigned short unknown_0_, unknown_2_, unknown_4_; } unknown_0_; unsigned char unknown1_0_[6]; } header_0_;
    unsigned char body_6_[1];
};
extern "C" void func_ov031_02220f0c(unsigned char*, void*, int, void*, int);
extern "C" void* memcpy(void*, const void*, unsigned int);

// USA: BuildSimpleStartMessage_ov031_022202cc
extern "C" THUMB int BuildSimpleStartMessage_ov031_022202cc(Struct_ov031_022202cc* message, int messageType, Struct_ov031_022202cc_2* messageBody, int bodyLength, void* cipherKey) {
    unsigned char* messageEnd = (unsigned char*)message;
    unsigned int byteSum = 0;
    messageBody->header_0_.unknown1_0_[0] = 0;
    unsigned short fieldsLength = bodyLength - 8;
    messageBody->header_0_.unknown1_0_[1] = 0;
    messageBody->header_0_.unknown1_0_[2] = 0;
    messageBody->header_0_.unknown1_0_[3] = 0;
    messageBody->header_0_.unknown1_0_[4] = 0;
    messageBody->header_0_.unknown1_0_[5] = 0;
    messageBody->header_0_.unknown1_0_[6] = 0;
    messageBody->header_0_.unknown1_0_[7] = 0;
    messageBody->header_0_.unknown_0_.unknown_0_ = (unsigned char)(fieldsLength >> 8) | ((fieldsLength << 8) & 0xff00);
    if (cipherKey) {
        func_ov031_02220f0c(message->body_6_, messageBody, bodyLength, cipherKey, 16);
        bodyLength += 8;
    } else memcpy(message->body_6_, messageBody, bodyLength);
    message->header_0_.unknown1_0_[0] = 0;
    message->header_0_.unknown1_0_[1] = 0;
    message->header_0_.unknown1_0_[2] = 0;
    message->header_0_.unknown1_0_[3] = 0;
    message->header_0_.unknown1_0_[4] = 0;
    message->header_0_.unknown1_0_[5] = 0;
    unsigned short storedType = messageType;
    message->header_0_.unknown_0_.unknown_0_ = (unsigned char)(storedType >> 8) | ((storedType << 8) & 0xff00);
    unsigned short storedLength = bodyLength;
    message->header_0_.unknown_0_.unknown_2_ = (unsigned char)(storedLength >> 8) | ((storedLength << 8) & 0xff00);
    messageEnd += 6;
    messageEnd += bodyLength;
    unsigned char* readPosition = (unsigned char*)message;
    if (readPosition < messageEnd) do { byteSum += *readPosition++; } while (readPosition < messageEnd);
    unsigned short checksum = byteSum;
    *(unsigned short*)messageEnd = (unsigned char)(checksum >> 8) | ((checksum << 8) & 0xff00);
    return messageEnd + 2 - (unsigned char*)message;
}
