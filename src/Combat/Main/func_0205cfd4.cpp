#include <globaldefs.h>

struct Struct_0205c53c;
extern "C" void InitMenuCursors_0205c53c(struct Struct_0205c53c* cursors);

struct TextWindowManager_0205cfd4 {
    char unknown_0_[0x98];
    int unknown_98_;
    int unknown_9c_;
    unsigned short unknown_a0_;
    unsigned short nextHeight_a2_;
    unsigned short unknown_a4_;
    unsigned short nextY_a6_;
    unsigned short nextTextX_a8_;
    unsigned short nextTextY_aa_;
    unsigned short nextCharacterAdvance_ac_;
    unsigned short nextLineHeight_ae_;
    unsigned char cursorWindowId_b0_;
    unsigned char nextWindowId_b1_;
    unsigned char bgLayerCount_b2_;
    unsigned char textWindowCapacity_b3_;
    unsigned char textWindowCount_b4_;
    unsigned char isNextWindowTransparent_b5_;
    unsigned char unknown_b6_;
    unsigned char fontSize_b7_;
    unsigned char unknown_b8_;
};

// USA: InitTextWindowManager_0205cfd4
extern "C" ARM void InitTextWindowManager_0205cfd4(struct TextWindowManager_0205cfd4* windowManager) {
    InitMenuCursors_0205c53c((struct Struct_0205c53c*)windowManager);
    windowManager->unknown_98_ = 0;
    windowManager->unknown_9c_ = 0;
    windowManager->unknown_a0_ = 1;
    windowManager->nextHeight_a2_ = 1;
    windowManager->unknown_a4_ = 0;
    windowManager->nextY_a6_ = 0;
    windowManager->nextTextX_a8_ = 4;
    windowManager->nextTextY_aa_ = 4;
    windowManager->nextCharacterAdvance_ac_ = 0xa;
    windowManager->nextLineHeight_ae_ = 0xb;
    windowManager->cursorWindowId_b0_ = 0;
    windowManager->nextWindowId_b1_ = 0;
    windowManager->bgLayerCount_b2_ = 0;
    windowManager->textWindowCapacity_b3_ = 0;
    windowManager->textWindowCount_b4_ = 0;
    windowManager->isNextWindowTransparent_b5_ = 0;
    windowManager->unknown_b6_ = 0;
    windowManager->fontSize_b7_ = 0xa;
    windowManager->unknown_b8_ = 0xff;
}
