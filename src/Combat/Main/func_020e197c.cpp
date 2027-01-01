#include <globaldefs.h>

struct Struct_020e1780_2 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
};

// USA: WriteOAMEntry_020e197c
extern "C" ARM void WriteOAMEntry_020e197c(struct Struct_020e1780_2* oamEntry, int x, int y, int priority,
        int objMode, int isMosaicEnabled, int transformFlags, int oamShapeSize, int is256Color, int characterIndex, int paletteIndex, int rotScaleDataIndex) {
    if (transformFlags == 0x100 || transformFlags == 0x300) {
        if (objMode == 3) {
            oamEntry->attributes_0_ = (y & 0xff) | (rotScaleDataIndex << 25) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        } else {
            oamEntry->attributes_0_ = (y & 0xff) | ((rotScaleDataIndex << 25) | (is256Color << 13)) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        }
    } else {
        if (objMode == 3) {
            oamEntry->attributes_0_ = (y & 0xff) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        } else {
            oamEntry->attributes_0_ = (y & 0xff) | (is256Color << 13) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        }
    }
    oamEntry->tileAttributes_4_ = (unsigned short)(characterIndex | (priority << 10) | (paletteIndex << 12));
}
