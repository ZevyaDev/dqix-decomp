#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "NitroSDK/VRAMAllocation.h"


extern unsigned short gSpriteTextureSizes_020e7a0c[];

struct Struct_0203fd5c {
    unsigned short offsetX_0_;
    unsigned short offsetY_2_;
    unsigned short logWidth_4_;
    unsigned short logHeight_6_;
    int size_8_;
    char* pData_c_;
};

struct Struct_0203fd5c_2 {
    unsigned short width_0_;
    unsigned short height_2_;
    unsigned short numPieces_4_;
    Struct_0203fd5c* pPieces_8_;
    unsigned int dataSize_c_;
    char* pData_10_;
};

struct Struct_0203fd5c_3 {
    char* pName_0_;
    unsigned int frameCount_4_;
    void* pNextFrameIndices_8_;
    void* pFrameDurations_c_;
    void* pFrameTextureIndices_10_;
};

struct Struct_0203fd5c_4 {
    int unknown_0_;
    unsigned short textureFormat_4_;
    unsigned short numTextures_6_;
    Struct_0203fd5c_2* pTextures_8_;
    int paletteColorCount_c_;
    unsigned short* pPaletteColors_10_;
    unsigned int paletteVRAMOffset_14_;
    unsigned int animationCount_18_;
    Struct_0203fd5c_3* pAnimations_1c_;
    unsigned int largestPieceCount_20_;
    unsigned int largestTextureSize_24_;
};

// USA: ParseNPCSpriteFile_0203fd5c
extern "C" ARM void ParseNPCSpriteFile_0203fd5c(Struct_0203fd5c_4* spriteData, char* fileName, SafeAllocator* allocator, char* fileData) {
    char* nameEnd = fileName + strlen(fileName);
    if (nameEnd[-1] == 'r') {
        int fileOffset = 0;
        Struct_0203fd5c_2* texture;
        Struct_0203fd5c* piece;
        unsigned int j;
        int i;
        unsigned int k;
        unsigned int pieceCount;
        int fileColorCount;
        unsigned int textureDataOffset;
        char animationName[0x1e];

        memcpy(&spriteData->numTextures_6_, fileData + fileOffset, 2);
        memcpy(&spriteData->textureFormat_4_, fileData + (fileOffset + 2), 2);
        fileOffset += 4;
        spriteData->pTextures_8_ = (Struct_0203fd5c_2*)allocator->Allocate(spriteData->numTextures_6_ * sizeof(Struct_0203fd5c_2));
        i = 0;
        spriteData->largestPieceCount_20_ = 0;
        spriteData->largestTextureSize_24_ = 0;
        texture = spriteData->pTextures_8_;
        for (; i < spriteData->numTextures_6_; i++, texture++) {
            memcpy(&texture->width_0_, fileData + fileOffset, 2);
            memcpy(&texture->height_2_, fileData + (fileOffset + 2), 2);
            memcpy(&pieceCount, fileData + (fileOffset + 4), 4);
            fileOffset += 8;
            texture->numPieces_4_ = pieceCount;
            if (spriteData->largestPieceCount_20_ < pieceCount)
                spriteData->largestPieceCount_20_ = pieceCount;
            texture->pPieces_8_ = (Struct_0203fd5c*)allocator->Allocate(pieceCount * sizeof(Struct_0203fd5c));
            j = 0;
            texture->dataSize_c_ = 0;
            piece = texture->pPieces_8_;
            for (; j < pieceCount; j++, piece++) {
                memcpy(&piece->offsetX_0_, fileData + fileOffset, 2);
                memcpy(&piece->offsetY_2_, fileData + (fileOffset + 2), 2);
                memcpy(&piece->logWidth_4_, fileData + (fileOffset + 4), 2);
                memcpy(&piece->logHeight_6_, fileData + (fileOffset + 6), 2);
                fileOffset += 8;
                int pixelCount = gSpriteTextureSizes_020e7a0c[piece->logWidth_4_] * gSpriteTextureSizes_020e7a0c[piece->logHeight_6_];
                if (spriteData->textureFormat_4_ == 3)
                    piece->size_8_ = pixelCount / 2;
                else
                    piece->size_8_ = pixelCount;
                piece->pData_c_ = fileData + fileOffset;
                fileOffset += piece->size_8_;
                texture->dataSize_c_ += piece->size_8_;
            }
            if (spriteData->largestTextureSize_24_ < texture->dataSize_c_)
                spriteData->largestTextureSize_24_ = texture->dataSize_c_;
            texture->pData_10_ = (char*)allocator->Allocate(texture->dataSize_c_);
            j = 0;
            textureDataOffset = 0;
            piece = texture->pPieces_8_;
            for (; j < pieceCount; j++, piece++) {
                char* sourcePixels = piece->pData_c_;
                piece->pData_c_ = texture->pData_10_ + textureDataOffset;
                memcpy(piece->pData_c_, sourcePixels, piece->size_8_);
                textureDataOffset += piece->size_8_;
            }
        }

        memcpy(&fileColorCount, fileData + fileOffset, 4);
        fileOffset += 4;
        spriteData->paletteColorCount_c_ = fileColorCount;
        if (spriteData->paletteColorCount_c_ <= 0x10)
            spriteData->paletteColorCount_c_ = 0x10;
        else if (spriteData->paletteColorCount_c_ <= 0x100)
            spriteData->paletteColorCount_c_ = 0x100;
        spriteData->paletteVRAMOffset_14_ = (unsigned short)((int)FrameAllocateTexturePaletteVRAM(spriteData->paletteColorCount_c_ * 2, 0, 0)) << 3;
        spriteData->pPaletteColors_10_ = (unsigned short*)allocator->Allocate(spriteData->paletteColorCount_c_ * 2);
        memcpy(spriteData->pPaletteColors_10_, fileData + fileOffset, spriteData->paletteColorCount_c_ * 2);
        fileOffset += fileColorCount * 2;
        memcpy(&spriteData->animationCount_18_, fileData + (fileOffset + 0x1e), 4);
        fileOffset += 0x22;
        spriteData->pAnimations_1c_ = (Struct_0203fd5c_3*)allocator->Allocate(spriteData->animationCount_18_ * sizeof(Struct_0203fd5c_3));
        for (j = 0; j < spriteData->animationCount_18_; j++) {
            Struct_0203fd5c_3* animation = &spriteData->pAnimations_1c_[j];
            memcpy(animationName, fileData + fileOffset, 0x1e);
            fileOffset += 0x1e;
            int nameSize = strlen(animationName) + 1;
            if (nameSize % 4 != 0)
                nameSize = (nameSize / 4 + 1) * 4;
            char* nameCopy = (char*)allocator->Allocate(nameSize);
            animation->pName_0_ = nameCopy;
            strcpy(nameCopy, animationName);
        }
        for (k = 0; k < spriteData->animationCount_18_; k++) {
            Struct_0203fd5c_3* animation = &spriteData->pAnimations_1c_[k];
            memcpy(&animation->frameCount_4_, fileData + fileOffset, 4);
            unsigned int frameCount = animation->frameCount_4_;
            unsigned int frameTableSize = frameCount * 4;
            fileOffset += 4;
            animation->pNextFrameIndices_8_ = allocator->Allocate(frameTableSize);
            animation->pFrameDurations_c_ = allocator->Allocate(frameTableSize);
            animation->pFrameTextureIndices_10_ = allocator->Allocate(frameTableSize);
            memcpy(animation->pNextFrameIndices_8_, fileData + fileOffset, frameTableSize);
            fileOffset += frameCount * 4;
            memcpy(animation->pFrameDurations_c_, fileData + fileOffset, frameTableSize);
            fileOffset += frameCount * 4;
            memcpy(animation->pFrameTextureIndices_10_, fileData + fileOffset, frameTableSize);
            fileOffset += frameCount * 4;
        }
        spriteData->unknown_0_ = 1;
    }
}
