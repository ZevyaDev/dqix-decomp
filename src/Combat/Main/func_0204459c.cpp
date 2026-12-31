#include <globaldefs.h>

struct Struct_020e23c0;

struct Struct_0204459c_3 {
    short y_0_;
    short x_2_;
};

struct Struct_0204459c {
    char unknown_0_[0x14];
    short frameX_14_;
    short frameY_16_;
    short frameWidth_18_;
    short frameHeight_1a_;
};

struct Struct_0204459c_2 {
#if !defined(jpn)
    char unknown_0_[0x34];
#endif
    void* pTextWindow_34_;
    struct Struct_020e23c0* pCanvasWindow_38_;
#if defined(jpn)
    char unknown_8_[0x7d0 - 0x8];
#else
    char unknown_3c_[0x900 - 0x3c];
#endif
    struct Struct_0204459c unknown_900_;
    char unknown_91c_[0x9a0 - 0x91c];
    int messageState_9a0_;
#if defined(jpn)
    char unknown_874_[0x17de - 0x874];
#else
    char unknown_9a4_[0x19ae - 0x9a4];
#endif
    signed char nextPageMarkerCounter_19ae_;
    unsigned char isNextPageMarkerVisible_19af_;
#if defined(jpn)
    char unknown_17e0_[0x17fb - 0x17e0];
#else
    char unknown_19b0_[0x19ca - 0x19b0];
#endif
    unsigned char hasNextPageMarker_19ca_;
};

extern "C" void GetNextPageMarkerPosition_0204455c(void* window, short* outX, short* outY);
extern "C" void FillTextWindowRect_0204f914(void* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void FillCanvasWindowRect_020e23c0(struct Struct_020e23c0*, int, int, int, short, short);

// USA: DrawNextPageMarker_0204459c
extern "C" ARM void DrawNextPageMarker_0204459c(struct Struct_0204459c_2* window, int isTextWindowPass) {
    if (window->messageState_9a0_ == 1 || window->messageState_9a0_ == 3 || window->messageState_9a0_ == 2) {
        if (window->hasNextPageMarker_19ca_ == 0) return;
        if (isTextWindowPass != 0) {
            struct Struct_0204459c_3 clearedPosition;
            GetNextPageMarkerPosition_0204455c(window->pTextWindow_34_, &clearedPosition.x_2_, &clearedPosition.y_0_);
            int clearTop = clearedPosition.y_0_;
            int clearCenterX = clearedPosition.x_2_;
            FillTextWindowRect_0204f914(window->pTextWindow_34_, 0, clearCenterX - 3, clearTop, clearCenterX + 4, clearTop + 4);
        }
    }
    if (window->isNextPageMarkerVisible_19af_ != 1) return;
    if (isTextWindowPass != 0) {
        short markerCenterX;
        short markerTop;
        GetNextPageMarkerPosition_0204455c(window->pTextWindow_34_, &markerCenterX, &markerTop);
        if (window->nextPageMarkerCounter_19ae_ <= 15) return;
        for (short i = 0; i < 4; i++) {
            FillTextWindowRect_0204f914(window->pTextWindow_34_, 15, markerCenterX - (3 - i), markerTop + i, markerCenterX + (4 - i), markerTop + i + 1);
        }
        return;
    }
    short frameHeight = window->unknown_900_.frameHeight_1a_;
    short frameY = window->unknown_900_.frameY_16_;
    short frameWidth = window->unknown_900_.frameWidth_18_;
    short frameX = window->unknown_900_.frameX_14_;
    int tipX = frameX + (frameWidth >> 1);
    int tipY = frameY + frameHeight - 3;
    if (window->pCanvasWindow_38_ != 0) {
        if (window->nextPageMarkerCounter_19ae_ <= 15) return;
        int canvasMarkerTop = frameHeight - 8;
        for (short i = 0; i < 4; i++) {
            FillCanvasWindowRect_020e23c0(window->pCanvasWindow_38_, 15, (short)((frameWidth >> 1) - (3 - i)), (short)(canvasMarkerTop + i), (4 - i) + (frameWidth >> 1), canvasMarkerTop + i + 1);
        }
        return;
    }
    unsigned int leftVertexXY = 0xf000f000;
    volatile unsigned int* geometryRegisters = (volatile unsigned int*)0x04000444;
    geometryRegisters[0] = 0;
    geometryRegisters[0x3c / 4] = 0x7fff;
    geometryRegisters[0x64 / 4] = 0x900000;
    geometryRegisters[0x60 / 4] = 0x3e1f00c0;
    geometryRegisters[0] = 0;
    geometryRegisters[0x2c / 4] = tipX << 12;
    geometryRegisters[0x2c / 4] = tipY << 12;
    geometryRegisters[0x2c / 4] = 0x400000;
    geometryRegisters[0x28 / 4] = 0x6000;
    geometryRegisters[0x28 / 4] = 0x6000;
    geometryRegisters[0x28 / 4] = 0x1000;
    geometryRegisters[0xbc / 4] = 0;
    geometryRegisters[0x48 / 4] = 0;
    geometryRegisters[0x48 / 4] = 0;
    geometryRegisters[0x48 / 4] = leftVertexXY;
    geometryRegisters[0x48 / 4] = 0;
    geometryRegisters[0x48 / 4] = leftVertexXY - 0xe000;
    geometryRegisters[0x48 / 4] = 0;
    geometryRegisters[0xc0 / 4] = 0;
    geometryRegisters[4 / 4] = 1;
    geometryRegisters[4 / 4] = 1;
}
