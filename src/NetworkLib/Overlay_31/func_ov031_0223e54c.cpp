#include <globaldefs.h>

struct Struct_ov031_0223e54c {
    signed char decodedBytes_0_[3];
    unsigned char encodedCharacters_3_[4];
};
extern "C" int ReadBase64Group_ov031_0223e38c(unsigned char*, const char*, int);
extern "C" int func_ov031_0223e3d4(unsigned char);

// USA: DecodeBase64_ov031_0223e54c
extern "C" ARM int DecodeBase64_ov031_0223e54c(signed char* outBytes, const char* encodedText, int remainingLength) {
    Struct_ov031_0223e54c group;
    int digit;
    int groupLength;
    int decodedLength;
    decodedLength = 0;
    groupLength = ReadBase64Group_ov031_0223e38c(group.encodedCharacters_3_, encodedText, 4);
    digit = decodedLength;
    while (groupLength > 0 && digit >= 0) {
        group.decodedBytes_0_[0] = 0;
        group.decodedBytes_0_[1] = 0;
        group.decodedBytes_0_[2] = 0;
        do {
            digit = func_ov031_0223e3d4(group.encodedCharacters_3_[0]);
            if (digit < 0) break;
            group.decodedBytes_0_[0] = digit << 2;
            digit = func_ov031_0223e3d4(group.encodedCharacters_3_[1]);
            if (digit < 0) break;
            group.decodedBytes_0_[0] |= digit >> 4;
            group.decodedBytes_0_[1] = digit << 4;
            digit = func_ov031_0223e3d4(group.encodedCharacters_3_[2]);
            if (digit < 0) break;
            group.decodedBytes_0_[1] |= digit >> 2;
            group.decodedBytes_0_[2] = digit << 6;
            digit = func_ov031_0223e3d4(group.encodedCharacters_3_[3]);
            if (digit >= 0) group.decodedBytes_0_[2] |= digit;
        } while (0);
        int byteCount = groupLength - 1;
        int i = 0;
        if (byteCount > 0) {
            signed char* decodedByte = group.decodedBytes_0_;
            do {
                *outBytes++ = *decodedByte++;
                ++i;
            } while (i < byteCount);
        }
        encodedText += groupLength;
        decodedLength += groupLength - 1;
        remainingLength -= 4;
        if (remainingLength <= 0) break;
        groupLength = ReadBase64Group_ov031_0223e38c(group.encodedCharacters_3_, encodedText, 4);
    }
    return decodedLength;
}
