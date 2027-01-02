#include <globaldefs.h>
#include "Graphics/SPRSprite.h"
#include "std_library_functions.h"
#include "NitroSDK/Graphics.h"


struct Struct_020e73fc {
    int pieceScales_0_[8][2];
};
extern struct Struct_020e73fc gInitialWindowBorderPieceScales_020e73fc;

struct Struct_0202f45c {
    char unknown_0_[0x18];
    unsigned short tint_18_;
};

// USA: DrawWindowFrameBackgroundAndBorder_0202f45c
extern "C" ARM void DrawWindowFrameBackgroundAndBorder_0202f45c(void* frame, int x, int y, int width, int height, int isBorderDrawn) {
    if (width < 0x8000 || height < 0x8000) return;

    GXFIFO_TEXIMAGE_PARAMS = 0x20030000;
    GXFIFO_POLYGON_ATTRIBUTES = 0x3b1200c0;
    GXFIFO_MATRIX_PUSH = 0;
    GXFIFO_MATRIX_TRANSLATE = x + 0x3000;
    GXFIFO_MATRIX_TRANSLATE = y + 0x3000;
    GXFIFO_MATRIX_TRANSLATE = 0x400000;
    GXFIFO_MATRIX_SCALE = width - 0x6000;
    GXFIFO_MATRIX_SCALE = height - 0x6000;
    GXFIFO_MATRIX_SCALE = 0x1000;
    GXFIFO_POLYGON_BEGIN = 1;
    GXFIFO_VERTEX_COLOR = 0;
    GXFIFO_VERTEX_16 = 0;
    GXFIFO_VERTEX_16 = 0;
    GXFIFO_VERTEX_16 = 0x1000;
    GXFIFO_VERTEX_16 = 0;
    GXFIFO_VERTEX_16 = 0x10001000;
    GXFIFO_VERTEX_16 = 0;
    GXFIFO_VERTEX_16 = 0x10000000;
    GXFIFO_VERTEX_16 = 0;
    GXFIFO_POLYGON_END = 0;
    GXFIFO_MATRIX_POP = 1;

    if (isBorderDrawn == 0) return;

    int horizontalEdgeScale = (int)((width - 0x8000) / 6.0f);
    int verticalEdgeScale = (int)((height - 0x8000) / 6.0f);

    int piecePositions[8][2];
    piecePositions[0][0] = x - 0x1000;
    piecePositions[0][1] = y - 0x1000;
    piecePositions[1][0] = (x + 0x3000) - (horizontalEdgeScale & ~0xfff);
    piecePositions[1][1] = y - 0x1000;
    piecePositions[2][0] = (x + width) - 0x7000;
    piecePositions[2][1] = y - 0x1000;
    piecePositions[3][0] = (x + width) - 0x7000;
    piecePositions[3][1] = (y + 0x3000) - (verticalEdgeScale & ~0xfff);
    piecePositions[4][0] = (x + width) - 0x7000;
    piecePositions[4][1] = (y + height) - 0x7000;
    piecePositions[5][0] = (x + 0x3000) - (horizontalEdgeScale & ~0xfff);
    piecePositions[5][1] = (y + height) - 0x7000;
    piecePositions[6][0] = x - 0x1000;
    piecePositions[6][1] = (y + height) - 0x7000;
    piecePositions[7][0] = x - 0x1000;
    piecePositions[7][1] = (y + 0x3000) - (verticalEdgeScale & ~0xfff);

    struct Struct_020e73fc borderScales = gInitialWindowBorderPieceScales_020e73fc;
    borderScales.pieceScales_0_[1][0] = horizontalEdgeScale;
    borderScales.pieceScales_0_[5][0] = horizontalEdgeScale;
    borderScales.pieceScales_0_[3][1] = verticalEdgeScale;
    borderScales.pieceScales_0_[7][1] = verticalEdgeScale;

    unsigned char* sprite = (unsigned char*)frame;
    for (int i = 0; i < 8; ++i) {
        int* piecePosition = piecePositions[i];
        int* pieceScale = borderScales.pieceScales_0_[i];
        GXFIFO_MATRIX_PUSH = 0;
        int pieceY = piecePosition[1];
        GXFIFO_MATRIX_TRANSLATE = piecePosition[0];
        GXFIFO_MATRIX_TRANSLATE = pieceY;
        GXFIFO_MATRIX_TRANSLATE = 0x400000;
        int pieceScaleY = pieceScale[1];
        GXFIFO_MATRIX_SCALE = pieceScale[0];
        GXFIFO_MATRIX_SCALE = pieceScaleY;
        GXFIFO_MATRIX_SCALE = 0x1000;
        Struct_0202f45c* frameRect = *(Struct_0202f45c**)((char*)frame + 0x440);
        unsigned short tint = frameRect->tint_18_;
        *(unsigned short*)(sprite + 0x80) = tint;
        ((SPRSprite*)(sprite))->DrawTextureScaleTranslate(0, 1);
        GXFIFO_MATRIX_POP = 1;
        sprite += 0x88;
    }
}
