#include <globaldefs.h>
#include "Graphics/SpriteAffineTransform.h"
#include "NitroSDK/Matrix.h"


struct Struct_02075df4 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    short rotScaleData_6_;
};

struct Struct_02075df4_2 {
    fix32_t x_0_;
    fix32_t y_4_;
};

struct Struct_02075df4_3 {
    int** pPieceCharOffsets_0_;
    int** pPieceOAMShapeSizes_4_;
    int** pPieceXs_8_;
    int** pPieceYs_c_;
    short* pPieceCounts_10_;
    Struct_02075df4* pOAMEntries_14_;
    char unknown_18_[0x10];
    Struct_02075df4_2 scale_28_;
    unsigned short rotationAngle_30_;
    char unknown_32_[0xa];
    int paletteIndex_3c_;
    int priority_40_;
    int rotScaleDataIndex_44_;
    int objMode_48_;
    int transformFlags_4c_;
    int is256Color_50_;
};

static inline fix32_t inline_0205b0d8(int arg0) {
    return g_fixSinCosTable[arg0 * 2];
}

static inline fix32_t inline_0205b0d8_2(int arg0) {
    return g_fixSinCosTable[arg0 * 2 + 1];
}

static inline bool inline_02075df4(int arg0) {
    return arg0 == 0x100 || arg0 == 0x300;
}

// USA: WriteOBJSPRSpriteOAMEntries_02075df4
extern "C" ARM int WriteOBJSPRSpriteOAMEntries_02075df4(Struct_02075df4_3* sprite, int textureIndex, int x, int y) {
    int* pieceXs = sprite->pPieceXs_8_[textureIndex];
    int* pieceYs = sprite->pPieceYs_c_[textureIndex];
    int* pieceCharOffsets = sprite->pPieceCharOffsets_0_[textureIndex];
    int* pieceOAMShapeSizes = sprite->pPieceOAMShapeSizes_4_[textureIndex];
    bool isAffine = false;
    if (inline_02075df4(sprite->transformFlags_4c_)) {
        isAffine = true;
    }
    Matrix2x2_0205ac40_3* transform = NULL;
    Matrix2x2_0205ac40_3 rotScale;
    Matrix2x2_0205ac40_3 rotInvScale;
    Matrix2x2_0205ac40_3 rotationMatrix;
    short i;

    if (isAffine) {
        unsigned short rotationAngle = sprite->rotationAngle_30_;
        Struct_02075df4_2 scale = sprite->scale_28_;
        fix32_t cosine = inline_0205b0d8_2(rotationAngle >> 4);
        Mat2x2_WriteRotation((Matrix2x2*)(&rotationMatrix), inline_0205b0d8(rotationAngle >> 4), cosine);
        Mat2x2_ApplyScale((const Matrix2x2*)(&rotationMatrix), (Matrix2x2*)(&rotScale), scale.x_0_, scale.y_4_);
        Mat2x2_ApplyScale((const Matrix2x2*)(&rotationMatrix), (Matrix2x2*)(&rotInvScale), fix32_Divide(0x1000, scale.x_0_), fix32_Divide(0x1000, scale.y_4_));
        transform = &rotScale;
    }
    if (transform != NULL) {
        Struct_02075df4* rotScaleTarget = sprite->pOAMEntries_14_;
        rotScaleTarget[0].rotScaleData_6_ = rotInvScale.entries_0_[0] >> 4;
        rotScaleTarget[1].rotScaleData_6_ = rotInvScale.entries_0_[1] >> 4;
        rotScaleTarget[2].rotScaleData_6_ = rotInvScale.entries_0_[2] >> 4;
        rotScaleTarget[3].rotScaleData_6_ = rotInvScale.entries_0_[3] >> 4;
    }
    for (i = 0; i < sprite->pPieceCounts_10_[textureIndex]; i++) {
        int pieceX = pieceXs[i];
        int pieceY = pieceYs[i];
        if (transform != NULL) {
            pieceX = (sprite->scale_28_.x_0_ * pieceX) >> 12;
            pieceY = (sprite->scale_28_.y_4_ * pieceY) >> 12;
        }
        {
            int screenX;
            int screenY;
            Struct_02075df4* oamEntry;
            int priority;
            int objMode;
            int transformFlags;
            int oamShapeSize;
            int is256Color;
            int charOffset;
            int paletteIndex;
            int rotScaleDataIndex;
            screenX = pieceX + x;
            screenY = pieceY + y;
            oamEntry = &sprite->pOAMEntries_14_[i];
            rotScaleDataIndex = sprite->rotScaleDataIndex_44_;
            paletteIndex = sprite->paletteIndex_3c_;
            charOffset = pieceCharOffsets[i];
            is256Color = sprite->is256Color_50_;
            oamShapeSize = pieceOAMShapeSizes[i];
            transformFlags = sprite->transformFlags_4c_;
            objMode = sprite->objMode_48_;
            priority = sprite->priority_40_;
            if (inline_02075df4(transformFlags)) {
                if (objMode == 3) {
                    oamEntry->attributes_0_ = transformFlags | ((oamShapeSize | (((screenY & 0xff) | (rotScaleDataIndex << 25)) | (objMode << 10))) |
                                            ((screenX & 0x1ff) << 16));
                } else {
                    oamEntry->attributes_0_ = transformFlags | ((oamShapeSize | (((screenY & 0xff) | ((rotScaleDataIndex << 25) | (is256Color << 13))) |
                                                      (objMode << 10))) |
                                            ((screenX & 0x1ff) << 16));
                }
            } else {
                if (objMode == 3) {
                    oamEntry->attributes_0_ = transformFlags | ((oamShapeSize | ((screenY & 0xff) | (objMode << 10))) | ((screenX & 0x1ff) << 16));
                } else {
                    oamEntry->attributes_0_ = transformFlags | ((oamShapeSize | ((screenY & 0xff) | (is256Color << 13) | (objMode << 10))) |
                                            ((screenX & 0x1ff) << 16));
                }
            }
            oamEntry->tileAttributes_4_ = (charOffset | (priority << 10)) | (paletteIndex << 12);
        }
    }
    return sprite->pPieceCounts_10_[textureIndex];
}
