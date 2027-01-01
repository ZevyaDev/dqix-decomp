#include <globaldefs.h>

#if defined(jpn)
struct Struct_02045c00 {
    char unknown_0_[0x18];
    char unknown_18_;
    char trailByte_19_;
    unsigned char fontSize_1a_;
    unsigned char unknown_1b_0_ : 1;
    unsigned char hasShadow_1b_1_ : 1;
    unsigned char isOutlined_1b_2_ : 1;
    unsigned char unknown_1b_3_ : 5;
};

struct MessageWindow_02045c00_2 {
    char unknown_0_[0x884];
    int usedGlyphSlotCount_884_;
    struct Struct_02045c00 glyphSlots_888_[0x80];
    unsigned char glyphSlotUseCounts_1688_[0x80];
    char unknown_1708_[0x81];
    unsigned char messageFlags_1789_;
};

extern "C" ARM int FindMessageGlyphSlot_02045c00(struct MessageWindow_02045c00_2* window, const char* arg1, int fontSize) {
    int checkedSlotCount = 0;
    int i;
    for (i = 0; i < 0x80; i++) {
        struct Struct_02045c00* glyphSlot;
        if (window->glyphSlotUseCounts_1688_[i] == 0) continue;
        glyphSlot = &window->glyphSlots_888_[i];
        if (glyphSlot->unknown_18_ == arg1[0] && glyphSlot->trailByte_19_ == arg1[1] && fontSize == glyphSlot->fontSize_1a_) {
            if (window->messageFlags_1789_ & 0x80) {
                if (glyphSlot->isOutlined_1b_2_) return i;
            } else if (window->messageFlags_1789_ & 0x2) {
                if (glyphSlot->hasShadow_1b_1_) return i;
            } else {
                return i;
            }
        }
        checkedSlotCount++;
        if (checkedSlotCount == window->usedGlyphSlotCount_884_) break;
    }
    return -1;
}
#else
struct Struct_02045c00 {
    char unknown_0_[0x16];
    unsigned char unknown_16_0_ : 1;
    unsigned char hasShadow_16_1_ : 1;
    unsigned char isOutlined_16_2_ : 1;
    unsigned char unknown_16_3_ : 5;
    char unknown_17_;
    int unknown_18_;
};

struct MessageWindow_02045c00_2 {
    char unknown_0_[0x9b8];
    struct Struct_02045c00 unknown_9b8_[0x80];
    unsigned char glyphSlotUseCounts_17b8_[0x80];
    char unknown_1838_[0x123];
    unsigned char unknown_195b_;
};

// USA: FindMessageGlyphSlot_02045c00
extern "C" ARM int FindMessageGlyphSlot_02045c00(struct MessageWindow_02045c00_2* window, int arg1) {
    int i;
    if (arg1 == 0) {
        return -1;
    }
    for (i = 0; i < 0x80; i++) {
        struct Struct_02045c00* glyphSlot;
        if (window->glyphSlotUseCounts_17b8_[i] == 0) continue;
        glyphSlot = &window->unknown_9b8_[i];
        if (arg1 != glyphSlot->unknown_18_) continue;
        if (window->unknown_195b_ & 0x80) {
            if (glyphSlot->isOutlined_16_2_) return i;
        } else if (window->unknown_195b_ & 0x2) {
            if (glyphSlot->hasShadow_16_1_) return i;
        } else {
            return i;
        }
    }
    return -1;
}
#endif
