#if defined(jpn)
#define EQUIPMENT_PANEL_OFFSET 0xee0
#define EQUIPMENT_MESSAGE_OFFSET 0x3d49
enum { Enum_ov005_021589f4_2048 = 0x800 };
#else
#define EQUIPMENT_PANEL_OFFSET 0xee4
#define EQUIPMENT_MESSAGE_OFFSET 0x3dd1
enum { Enum_ov005_021589f4_2400 = 0x960 };
#endif
#include <globaldefs.h>
#include <std_library_functions.h>

extern "C" void* __clear(void* arg0, int arg1);
extern "C" int BuildEquipMenuMessage_ov005_02158b3c(void* equipMenuUI, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, bool hasPageArrows, bool isSizedToText, void* margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, bool hasPageArrows, bool isSizedToText, void* margins, bool font);
#endif

struct Struct_ov005_021589f4 {
    unsigned char unknown_0_[0xa0];
    short nextWidth_a0_, nextHeight_a2_, nextX_a4_, nextY_a6_;
    short nextTextX_a8_, nextTextY_aa_, nextCharacterAdvance_ac_, nextLineHeight_ae_;
    unsigned char unknown_b0_, nextWindowId_b1_, unknown_b2_, unknown_b3_, unknown_b4_, isNextWindowTransparent_b5_, isNextWindowFrameless_b6_, fontSize_b7_;
};

struct Struct_ov005_021589f4_2 {
    char unknown_0_[0xe10];
    char* pTextBuffer_e10_;
    char unknown_e14_[EQUIPMENT_PANEL_OFFSET - 0xe14];
    Struct_ov005_021589f4 windowManager_ee4_;
    char unknown_f9c_[EQUIPMENT_MESSAGE_OFFSET - EQUIPMENT_PANEL_OFFSET - sizeof(Struct_ov005_021589f4)];
    unsigned char messageCode_3dd1_;
};

#if defined(jpn)
// USA: OpenEquipMenuMessageWindow_ov005_021589f4
extern "C" ARM void OpenEquipMenuMessageWindow_ov005_021589f4(Struct_ov005_021589f4_2* equipMenuUI) {
    unsigned int messageCode = equipMenuUI->messageCode_3dd1_;
    int isVerticallyCentered = 1;
    Struct_ov005_021589f4* windowManager = &equipMenuUI->windowManager_ee4_;
    if (messageCode >= 8 && messageCode <= 14) {
        equipMenuUI->windowManager_ee4_.nextWidth_a0_ = 32;
        equipMenuUI->windowManager_ee4_.nextHeight_a2_ = 9;
        isVerticallyCentered = 0;
        equipMenuUI->windowManager_ee4_.nextX_a4_ = 0;
        equipMenuUI->windowManager_ee4_.nextY_a6_ = 15;
        equipMenuUI->windowManager_ee4_.nextCharacterAdvance_ac_ = 12;
        equipMenuUI->windowManager_ee4_.nextLineHeight_ae_ = 20;
        equipMenuUI->windowManager_ee4_.fontSize_b7_ = 12;
        equipMenuUI->windowManager_ee4_.nextTextX_a8_ = 12;
        equipMenuUI->windowManager_ee4_.nextTextY_aa_ = 11;
    } else {
        equipMenuUI->windowManager_ee4_.nextWidth_a0_ = 24;
        equipMenuUI->windowManager_ee4_.nextHeight_a2_ = 4;

        equipMenuUI->windowManager_ee4_.nextX_a4_ = 4;
        equipMenuUI->windowManager_ee4_.nextY_a6_ = 10;
        equipMenuUI->windowManager_ee4_.nextCharacterAdvance_ac_ = 10;
        equipMenuUI->windowManager_ee4_.nextLineHeight_ae_ = 14;
        equipMenuUI->windowManager_ee4_.fontSize_b7_ = 10;
        equipMenuUI->windowManager_ee4_.nextTextX_a8_ = 6;
        equipMenuUI->windowManager_ee4_.nextTextY_aa_ = 9;
    }
    equipMenuUI->windowManager_ee4_.nextWindowId_b1_ = 0;
    equipMenuUI->windowManager_ee4_.isNextWindowTransparent_b5_ = 0;
    equipMenuUI->windowManager_ee4_.isNextWindowFrameless_b6_ = 0;
    memset(equipMenuUI->pTextBuffer_e10_, 0, Enum_ov005_021589f4_2048);
    int isWideMessage = BuildEquipMenuMessage_ov005_02158b3c(equipMenuUI, equipMenuUI->pTextBuffer_e10_);
    unsigned char margins[4];
    bool isSizedToText = false;
    __clear(margins, 4);
    if (isWideMessage != 0) {
        isSizedToText = true;
        for (int i = 1; i < 4; i++) margins[i] = 2;
    }
    OpenTextWindow_0205d304(windowManager, equipMenuUI->pTextBuffer_e10_, 0, isVerticallyCentered, false, isSizedToText, margins);

}
#else
// USA: OpenEquipMenuMessageWindow_ov005_021589f4
extern "C" ARM void OpenEquipMenuMessageWindow_ov005_021589f4(Struct_ov005_021589f4_2* equipMenuUI) {
    unsigned int messageCode = equipMenuUI->messageCode_3dd1_;
    int isVerticallyCentered = 1;
    Struct_ov005_021589f4* windowManager = &equipMenuUI->windowManager_ee4_;
    if (messageCode >= 8 && messageCode <= 14) {
        windowManager->nextWidth_a0_ = 32;
        windowManager->nextHeight_a2_ = 9;
        isVerticallyCentered = 0;
        windowManager->nextX_a4_ = 0;
        windowManager->nextY_a6_ = 15;
        windowManager->nextCharacterAdvance_ac_ = 12;
        windowManager->nextLineHeight_ae_ = 20;
        windowManager->fontSize_b7_ = 12;
        windowManager->nextTextX_a8_ = 12;
        windowManager->nextTextY_aa_ = 11;
    } else {
        windowManager->nextWidth_a0_ = 24;
        windowManager->nextHeight_a2_ = 5;

        windowManager->nextX_a4_ = 4;
        windowManager->nextY_a6_ = 10;
        windowManager->nextCharacterAdvance_ac_ = 10;
        windowManager->nextLineHeight_ae_ = 14;
        windowManager->fontSize_b7_ = 10;
        windowManager->nextTextX_a8_ = 6;
        windowManager->nextTextY_aa_ = 9;
    }
    windowManager->nextWindowId_b1_ = 0;
    windowManager->isNextWindowTransparent_b5_ = 0;
    windowManager->isNextWindowFrameless_b6_ = 0;
    memset(equipMenuUI->pTextBuffer_e10_, 0, Enum_ov005_021589f4_2400);
    int isWideMessage = BuildEquipMenuMessage_ov005_02158b3c(equipMenuUI, equipMenuUI->pTextBuffer_e10_);
    unsigned char margins[4];
    bool isSizedToText = false;
    __clear(margins, 4);
    if (isWideMessage != 0) {
        isSizedToText = true;
        for (int i = 1; i < 4; i++) margins[i] = 2;
    }
    OpenTextWindow_0205d304(windowManager, equipMenuUI->pTextBuffer_e10_, 0, isVerticallyCentered, false, isSizedToText, margins, false);

}
#endif
