#include <globaldefs.h>
#include "NitroSDK/OverlayResponse.h"

struct Struct_ov031_0221db48_3 {
    unsigned char type_0_;
    unsigned char unknown_1_;
    unsigned short length_2_;
};
struct Struct_ov031_0221c5ac_8 {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
    unsigned char unknown_8_[40];
    unsigned char unknown_30_[4][64];
};
struct Struct_ov031_0221c5ac_9 {
    int unknown_0_;
    int unknown_4_;
    char unknown_8_[40];
    unsigned char unknown_30_[64];
};
struct Struct_ov031_0221db48 {
    unsigned char unknown_0_[8];
    Struct_ov031_0221c5ac_8 shortKeys_8_;
    Struct_ov031_0221c5ac_8 longKeys_138_;
    Struct_ov031_0221c5ac_9 firstKeyString_268_;
    Struct_ov031_0221c5ac_9 secondKeyString_2d8_;
    unsigned char unknown_348_[8];
};
struct Struct_ov031_0221db48_2 { unsigned char unknown_0_[128]; };

struct Struct_ov031_0224e6e0_7 {
    char unknown_0_[0x30];
    unsigned int receivedKeyFlags_30_;
};
extern unsigned char gAOSSKeyBlockTypes_ov031_0224b06c[];
extern Struct_ov031_0224e6e0_7 gAOSSSession_ov031_0224e6e0;
extern "C" int func_ov031_0221d90c(Struct_ov031_0221db48_3*, Struct_ov031_0221c5ac_8*);
extern "C" int func_ov031_0221da60(Struct_ov031_0221db48_3*, Struct_ov031_0221c5ac_9*);
extern "C" int func_ov031_0221db18(Struct_ov031_0221db48_3*, void*);

// USA: ReadAOSSKeyBlock_ov031_0221db48
extern "C" THUMB int ReadAOSSKeyBlock_ov031_0221db48(int keySetIndex, Struct_ov031_0221db48_3* block, int remainingLength, Struct_ov031_0221db48* keySets, void* itemEntries) {
    unsigned int receivedFlags = 0;
    Struct_ov031_0221db48_3* keyBlock;
    if (remainingLength <= 0) return -2;
    do {
        keyBlock = block;
        if (keyBlock->type_0_ == gAOSSKeyBlockTypes_ov031_0224b06c[keySetIndex]) goto found;
        int skippedBlockSize = SwapBytes16_ov031_0221e638(block->length_2_) + 4;
        remainingLength -= skippedBlockSize;
        block = (Struct_ov031_0221db48_3*)((char*)block + skippedBlockSize);
    } while (remainingLength > 0);
    return -4;
found:
    block = keyBlock + 1;
    int remainingKeyBytes = SwapBytes16_ov031_0221e638(keyBlock->length_2_);
    Struct_ov031_0221db48* keySet = &keySets[keySetIndex];
    unsigned char* itemEntryBytes = (unsigned char*)itemEntries;
    unsigned int entryOffset = (keySetIndex + 3) * sizeof(Struct_ov031_0221db48_2);
    do {
        int itemResult;
        switch (block->type_0_) {
        case 3:
            itemResult = func_ov031_0221d90c(block, &keySet->shortKeys_8_);
            receivedFlags |= 1;
            break;
        case 4:
            itemResult = func_ov031_0221d90c(block, &keySet->longKeys_138_);
            receivedFlags |= 2;
            break;
        case 5:
            itemResult = func_ov031_0221da60(block, &keySet->firstKeyString_268_);
            receivedFlags |= 4;
            break;
        case 6:
            itemResult = func_ov031_0221da60(block, &keySet->secondKeyString_2d8_);
            receivedFlags |= 8;
            break;
        case 10:
            itemResult = func_ov031_0221db18(block, itemEntryBytes + entryOffset);
            break;
        default:
            itemResult = -3;
            break;
        }
        if (itemResult) return itemResult;
        int itemSize = SwapBytes16_ov031_0221e638(block->length_2_) + 4;
        remainingKeyBytes -= itemSize;
        block = (Struct_ov031_0221db48_3*)((char*)block + itemSize);
    } while (remainingKeyBytes > 0);
    gAOSSSession_ov031_0224e6e0.receivedKeyFlags_30_ |= receivedFlags;
    return 0;
}
