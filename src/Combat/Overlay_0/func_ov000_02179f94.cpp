#include <globaldefs.h>

#include "std_library_functions.h"

struct TextWindow_0205d0e0 {
    char unknown_0_[0xAA];
    short unknown_aa_;
    short tileX_ac_;
    short tileY_ae_;
    char unknown_b0_[0xC2 - 0xB0];
    short palette_c2_;
    unsigned char unknown_c4_;
    char unknown_c5_[0xE0 - 0xC5];
};

struct TextWindowManager_0205d81c {
    char unknown_0_[0x98];
    int unknown_98_;
    struct TextWindow_0205d0e0* pTextWindows_9c_;
    short unknown_a0_;
    short unknown_a2_;
    short unknown_a4_;
    short unknown_a6_;
    short unknown_a8_;
    short unknown_aa_;
    short unknown_ac_;
    short unknown_ae_;
    char cursorWindowId_b0_;
    unsigned char unknown_b1_;
    char unknown_b2_;
    unsigned char textWindowCapacity_b3_;
    unsigned char unknown_b4_;
};

struct Struct_ov000_02179f94 {
    char unknown_0_[0x188];
    struct TextWindowManager_0205d81c windowManager_188_;
};

extern "C" int GetMessageWindow_020421a0();
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void ShowCoOpDeGraceDescription_ov000_0217a19c(struct Struct_ov000_02179f94* battleUI, void* panel);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(struct Struct_ov000_02179f94* battleUI, int panelCount, int enemyTargetCount);
extern "C" void BuildCoOpDeGraceMenuText_ov000_0217a2dc(struct Struct_ov000_02179f94* battleUI, void* panel, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(struct TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(struct TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

static inline short inline_ov000_02179f94(const struct TextWindow_0205d0e0* arg0) { return arg0->unknown_aa_; }
static inline short inline_ov000_02179f94_2(const struct TextWindow_0205d0e0* arg0) { return arg0->tileX_ac_; }
static inline short inline_ov000_02179f94_3(const struct TextWindow_0205d0e0* arg0) { return arg0->tileY_ae_; }

// USA: OpenCoOpDeGraceMenu_ov000_02179f94
extern "C" ARM void OpenCoOpDeGraceMenu_ov000_02179f94(struct Struct_ov000_02179f94* battleUI, void* panel, int panelCount, int enemyTargetCount) {
    ShowCoOpDeGraceDescription_ov000_0217a19c(battleUI, panel);
    ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
    struct TextWindowManager_0205d81c* windowManager = &battleUI->windowManager_188_;
    windowManager->unknown_a0_ = 0x16;
    windowManager->unknown_a2_ = 6;
    windowManager->unknown_a4_ = 5;
#if defined(jpn)
    windowManager->unknown_a6_ = 6;
#else
    windowManager->unknown_a6_ = 5;
#endif
    windowManager->unknown_a8_ = 0xc;
#if defined(jpn)
    windowManager->unknown_aa_ = 0xa;
#else
    windowManager->unknown_aa_ = 8;
#endif
    windowManager->unknown_ac_ = 0xa;
    windowManager->unknown_ae_ = 0xe;
    windowManager->unknown_b1_ = 0x17;
#if defined(jpn)
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + 0x28);
    memset(textBuffer, 0, 0x800);
#else
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + 0x5c);
    memset(textBuffer, 0, 0x960);
#endif
    BuildCoOpDeGraceMenuText_ov000_0217a2dc(battleUI, panel, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0, 0);
#endif
    struct TextWindow_0205d0e0* attachedWindow = FindTextWindow_0205d81c(windowManager, 0x18);
    if (attachedWindow == 0) {
        return;
    }
    attachedWindow->palette_c2_ = 0;
    const struct TextWindow_0205d0e0* window = FindTextWindow_0205d81c(windowManager, 0x17);
    if (window == 0) {
        return;
    }
    short attachedTileX = inline_ov000_02179f94_2(window);
    short attachedTileY = inline_ov000_02179f94_3(window) + inline_ov000_02179f94(window);
    attachedWindow->tileX_ac_ = attachedTileX;
    attachedWindow->tileY_ae_ = attachedTileY;
}
