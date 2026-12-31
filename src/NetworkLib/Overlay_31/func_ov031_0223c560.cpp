#include <globaldefs.h>

struct Struct_020b1d48_2 {
    int unknown_0_;
    int widthInTiles_4_;
    int heightInTiles_8_;
    unsigned char bitsPerPixel_c_;
    unsigned char unknown_d_[3];
    int unknown_10_;
    void* unknown_14_;
    Struct_020b1d48_2* pTextLayer_18_;
    void* pFont_1c_;
    int characterSpacing_20_;
    int lineSpacing_24_;
    int pCharacterData_28_;
    void* pTask_2c_;
};
struct Struct_020b1d48 { unsigned char unknown_0_[8]; };
struct Struct_ov031_0223c560 {
    Struct_020b1d48 unknown_0_[0x610 / 8];
    Struct_020b1d48_2 textLayers_610_[2];
    unsigned char unknown_670_[0xc];
    unsigned char unknown_67c_[2];
};
struct Struct_ov031_022493b0 { unsigned short unknown_0_; unsigned short unknown_2_; };
extern Struct_ov031_0223c560* gScreenTextSystem_ov031_02290d38;
extern Struct_ov031_022493b0 gScreenTextLayerHeights_ov031_022493b2[];
extern Struct_ov031_022493b0 gScreenTextLayerWidths_ov031_022493b0[];
extern const unsigned short gScreenTextLayerFirstCharacters_ov031_022493ac[];
extern "C" int AllocateZeroedMemory_ov031_0223cf4c(unsigned int, int);
extern "C" void func_020b1e94(Struct_020b1d48_2*, int, int, int, int);
extern "C" void* GetSubBG0ScreenBase();
extern "C" void* GetMainBG0ScreenBase();
extern "C" void func_020b1f48(void*, int, int, int, int, int, int, int);
extern "C" void FillTextLayer_ov031_0223ca40(Struct_020b1d48_2*, int);
extern "C" void func_ov031_0223c6d8();
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
#define REG_SUB_BG0CNT (*(volatile unsigned short*)0x04001008)
#define REG_MAIN_BG0CNT (*(volatile unsigned short*)0x04000008)

// USA: OpenScreenTextLayer_ov031_0223c560
extern "C" ARM Struct_020b1d48_2* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex) {
    unsigned short heightInTiles = gScreenTextLayerHeights_ov031_022493b2[isSubScreen].unknown_0_;
    unsigned short widthInTiles = gScreenTextLayerWidths_ov031_022493b0[isSubScreen].unknown_0_;
    Struct_020b1d48_2* textLayer = &gScreenTextSystem_ov031_02290d38->textLayers_610_[isSubScreen];
    textLayer->pCharacterData_28_ = AllocateZeroedMemory_ov031_0223cf4c(widthInTiles * heightInTiles * 0x20, 0x20);
    if (isSubScreen == 1) {
        REG_SUB_BG0CNT &= ~0x40;
        REG_SUB_BG0CNT = (REG_SUB_BG0CNT & 0x43) | 0xc00;
    } else {
        REG_MAIN_BG0CNT &= ~0x40;
        REG_MAIN_BG0CNT = (REG_MAIN_BG0CNT & 0x43) | 0xc00;
    }
    func_020b1e94(textLayer, textLayer->pCharacterData_28_, widthInTiles, heightInTiles, 4);
    void* font = &gScreenTextSystem_ov031_02290d38->unknown_0_[fontIndex];
    textLayer->pTextLayer_18_ = textLayer;
    textLayer->pFont_1c_ = font;
    textLayer->characterSpacing_20_ = 1;
    textLayer->lineSpacing_24_ = 1;
    void* screenBase = isSubScreen == 1 ? GetSubBG0ScreenBase() : GetMainBG0ScreenBase();
    int firstCharacter = gScreenTextLayerFirstCharacters_ov031_022493ac[isSubScreen];
    func_020b1f48(screenBase, widthInTiles, heightInTiles, 0, 0, 0x20, firstCharacter, 0xf);
    FillTextLayer_ov031_0223ca40(textLayer, 0);
    textLayer->pTask_2c_ = AddTask_ov031_0223e218((void*)1, (void*)func_ov031_0223c6d8, &gScreenTextSystem_ov031_02290d38->unknown_67c_[isSubScreen], 0xc8);
    return textLayer;
}
