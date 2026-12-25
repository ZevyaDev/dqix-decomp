#include <globaldefs.h>

struct Struct_ov031_0223c458_2 { unsigned char unknown_0_[4]; int (*pFillFunction_4_)(void*, int); };

struct Struct_ov031_0223c458 {
    unsigned char unknown_0_[0x14];
    Struct_ov031_0223c458_2* pDrawProcs_14_;
    unsigned char unknown_18_[0x18 - 0x14 - 4];
    void* pTextLayer_18_;
    void* pFont_1c_;
    int characterSpacing_20_;
    int lineSpacing_24_;
    int pCharacterAllocation_28_;
    short firstCharacter_2c_;
    unsigned char unknown_2e_[0x2e - 0x2c - 2];
    unsigned char widthInTiles_2e_;
    unsigned char heightInTiles_2f_;
};

extern "C" void* PopPointerFromStack_ov031_0223bfa0(int stack);
extern "C" int func_ov031_0223db7c(int arg0, int arg1, int arg2, int* arg3);
extern "C" int func_020b2054(int arg0, int arg1);
extern "C" int func_020b1ec0(void* arg0, int arg1, int arg2, int arg3, int arg4);

extern void* gScreenTextSystem_ov031_02290d38;

// USA: CreateSpriteTextLayer_ov031_0223c458
extern "C" ARM void* CreateSpriteTextLayer_ov031_0223c458(int isSubScreen, int widthInTiles, int heightInTiles, int isFromFront, void** outSpriteCount, int fontIndex) {
    unsigned char* textSystemBytes = (unsigned char*)gScreenTextSystem_ov031_02290d38;
    Struct_ov031_0223c458* textLayer = (Struct_ov031_0223c458*)PopPointerFromStack_ov031_0223bfa0(*(int*)(textSystemBytes + 0x670));

    textLayer->widthInTiles_2e_ = (unsigned char)widthInTiles;
    textLayer->heightInTiles_2f_ = (unsigned char)heightInTiles;

    int firstCharacter;
    textLayer->pCharacterAllocation_28_ = func_ov031_0223db7c(isSubScreen, widthInTiles * heightInTiles, isFromFront, &firstCharacter);
    textLayer->firstCharacter_2c_ = (short)firstCharacter;

    int spriteCount = func_020b2054(widthInTiles, heightInTiles);
    *outSpriteCount = (void*)spriteCount;

    int characterOffset = firstCharacter << 7;
    int characterBase = (isSubScreen == 1) ? 0x6600000 : 0x6400000;
    func_020b1ec0(textLayer, characterBase + characterOffset, widthInTiles, heightInTiles, 4);

    textLayer->pDrawProcs_14_->pFillFunction_4_(textLayer, 0);

    void* textSystem = gScreenTextSystem_ov031_02290d38;
    textLayer->pTextLayer_18_ = textLayer;
    textLayer->pFont_1c_ = (char*)textSystem + fontIndex * 8;
    textLayer->characterSpacing_20_ = 1;
    textLayer->lineSpacing_24_ = 1;
    return textLayer;
}
