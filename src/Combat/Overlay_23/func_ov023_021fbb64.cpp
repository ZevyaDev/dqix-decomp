#include <globaldefs.h>

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);

// USA: InitMenuNumberLabel_ov023_021fbb64
extern "C" ARM int InitMenuNumberLabel_ov023_021fbb64(void* label, int menu, unsigned short id, unsigned short heapId,
                                         int windowId, int x, int y,
                                         int fontSize, int isRightAligned, int digitCount, int colorIndex) {
    InitMenuObjectBase_ov023_021f6ed8(label);
    *(unsigned short*)((char*)label + 0x4) = 0xf;
    *(unsigned int*)((char*)label + 0x2c) = 0;
    *(unsigned short*)((char*)label + 0x6) = id;
    *(unsigned short*)((char*)label + 0x8) = heapId;
    *(unsigned short*)((char*)label + 0xa) = 0;
    *(unsigned int*)((char*)label + 0x10) = 0;
    *(unsigned int*)((char*)label + 0x1c) = 2;
    *(unsigned int*)((char*)label + 0x20) = -0x10000;
    *(unsigned int*)((char*)label + 0x24) = -0x3000;
    *(unsigned int*)((char*)label + 0x28) = 0;
    *(unsigned short*)((char*)label + 0x30) = (unsigned short)windowId;
    *(unsigned short*)((char*)label + 0x32) = (unsigned short)x;
    *(unsigned short*)((char*)label + 0x34) = (unsigned short)y;
    unsigned char* fontAndColor = (unsigned char*)label + 0x3a;
    unsigned char fontSizeByte = (unsigned char)fontSize;
    *fontAndColor = (*fontAndColor & ~0xf) | (fontSizeByte & 0xf);
    *(unsigned char*)((char*)label + 0x3b) = (unsigned char)isRightAligned;
    *(unsigned char*)((char*)label + 0x3c) = (unsigned char)digitCount;
    *(unsigned char*)((char*)label + 0x3d) = 0;
    unsigned char colorIndexByte = (unsigned char)colorIndex;
    *fontAndColor = (*fontAndColor & ~0xf0) | ((colorIndexByte & 0xf) << 4);
    return 1;
}
