#include <globaldefs.h>

struct Struct_ov031_0223bab4_2 {
    unsigned int attributes_0_;
    unsigned int unknown_4_;
};

struct Struct_ov031_0223bab4 {
    unsigned char unknown_0_[0x8];
    Struct_ov031_0223bab4_2* pOAMEntries_8_;
    unsigned char oamCount_c_;
};

// USA: SetSpriteDisplayMode_ov031_0223bab4
extern "C" ARM void SetSpriteDisplayMode_ov031_0223bab4(void* sprite, int entryIndex, int displayMode, int rotScaleDataIndex) {
    Struct_ov031_0223bab4* allocation = (Struct_ov031_0223bab4*)sprite;
    Struct_ov031_0223bab4_2* oamEntries = allocation->pOAMEntries_8_;
    unsigned int keptBitMask = 0xc1fffcff;
    if (entryIndex >= 0) {
        if (displayMode != 0x100 && displayMode != 0x300) {
            unsigned int entryAttributes = oamEntries[entryIndex].attributes_0_ & keptBitMask;
            oamEntries[entryIndex].attributes_0_ = entryAttributes | displayMode;
        } else {
            unsigned int rotScaleEntryAttributes = oamEntries[entryIndex].attributes_0_ & keptBitMask;
            oamEntries[entryIndex].attributes_0_ = (rotScaleEntryAttributes | displayMode) | (rotScaleDataIndex << 0x19);
        }
        return;
    }
    for (entryIndex = 0; entryIndex < allocation->oamCount_c_; entryIndex++) {
        if (displayMode != 0x100 && displayMode != 0x300) {
            unsigned int loopAttributes = oamEntries[entryIndex].attributes_0_ & keptBitMask;
            oamEntries[entryIndex].attributes_0_ = loopAttributes | displayMode;
        } else {
            unsigned int rotScaleLoopAttributes = oamEntries[entryIndex].attributes_0_ & keptBitMask;
            oamEntries[entryIndex].attributes_0_ = (rotScaleLoopAttributes | displayMode) | (rotScaleDataIndex << 0x19);
        }
    }
}
