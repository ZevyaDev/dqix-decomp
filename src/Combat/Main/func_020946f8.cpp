#include <globaldefs.h>

struct Struct_02094654_2 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    short unknown_6_;
};

enum {
    Enum_020946f8_3 = 3,
    Enum_020946f8_256 = 0x100,
    Enum_020946f8_768 = 0x300
};

// USA: WriteOAMEntry_020946f8
extern "C" ARM void WriteOAMEntry_020946f8(Struct_02094654_2* oamEntry, int x, int y, int priority,
                            int objMode, int isMosaicEnabled, int transformFlags, int oamShapeSize, int is256Color,
                            int characterIndex, int paletteIndex, int rotScaleDataIndex) {
    if (transformFlags == Enum_020946f8_256 || transformFlags == Enum_020946f8_768) {
        if (objMode == Enum_020946f8_3) {
            oamEntry->attributes_0_ = (y & 0xff) | (rotScaleDataIndex << 25) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        } else {
            oamEntry->attributes_0_ = (y & 0xff) | ((rotScaleDataIndex << 25) | (is256Color << 13)) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        }
    } else {
        if (objMode == Enum_020946f8_3) {
            oamEntry->attributes_0_ = (y & 0xff) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        } else {
            oamEntry->attributes_0_ = (y & 0xff) | (is256Color << 13) | (objMode << 10) | (isMosaicEnabled << 12) | oamShapeSize | ((x & 0x1ff) << 16) | transformFlags;
        }
    }
    oamEntry->tileAttributes_4_ = characterIndex | (priority << 10) | (paletteIndex << 12);
}
