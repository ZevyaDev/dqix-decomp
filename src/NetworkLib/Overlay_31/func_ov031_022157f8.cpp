#include <globaldefs.h>

struct Struct_ov031_02249ad4 {
    signed char* pLastXorKey_0_;
    int unknown_4_;
    signed char* pFirstXorKey_8_;
};

struct Struct_ov031_02246083 {
    unsigned char byteOrder_0_[0x18];
};

extern "C" void DecodeBase64_ov031_02215b64(void* encodedText, unsigned char* outBytes, int encodedLength, int bufferSize);

extern Struct_ov031_02246083 gSSIDDescrambleByteOrder_ov031_02246083;
extern Struct_ov031_02249ad4 gSSIDXorKeys_ov031_02249ad4;

// USA: DescrambleSSID_ov031_022157f8
extern "C" ARM void DescrambleSSID_ov031_022157f8(void* ssid, unsigned char* descrambledSSID) {
    Struct_ov031_02246083 byteOrder = gSSIDDescrambleByteOrder_ov031_02246083;

    DecodeBase64_ov031_02215b64(ssid, descrambledSSID, 0x20, 0x18);

    for (int i = 0; i < 0x18; i++) {
        descrambledSSID[i] ^= gSSIDXorKeys_ov031_02249ad4.pFirstXorKey_8_[i];
    }

    {
        unsigned char sourceIndex = 0;
        unsigned char orderIndex = 0;
        unsigned char movedByte = 0;
        int startIndex = 0;
        do {
            sourceIndex = (unsigned char)startIndex;
            orderIndex = sourceIndex;
            movedByte = descrambledSSID[startIndex];
            if (byteOrder.byteOrder_0_[sourceIndex] != 0xff) {
                do {
                    unsigned char targetIndex = byteOrder.byteOrder_0_[orderIndex];
                    unsigned char displacedByte = descrambledSSID[targetIndex];
                    descrambledSSID[byteOrder.byteOrder_0_[sourceIndex]] = movedByte;
                    byteOrder.byteOrder_0_[orderIndex] = 0xff;
                    sourceIndex = targetIndex;
                    orderIndex = targetIndex;
                    movedByte = displacedByte;
                } while (byteOrder.byteOrder_0_[orderIndex] != 0xff);
            }
            startIndex++;
        } while (startIndex < 0x18);
    }

    for (int i = 0; i < 0x18; i++) {
        descrambledSSID[i] ^= gSSIDXorKeys_ov031_02249ad4.pLastXorKey_0_[i];
    }
}
