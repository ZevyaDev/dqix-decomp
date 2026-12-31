#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#define REGION_OFFSET_2 0x1faa
#define REGION_OFFSET_3 0x1fb1
#define REGION_OFFSET_4 0x1fac
#define REGION_OFFSET_5 0x1fb9
#define REGION_OFFSET_6 0x1fb2
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#define REGION_OFFSET_2 0x1d72
#define REGION_OFFSET_3 0x1d79
#define REGION_OFFSET_4 0x1d74
#define REGION_OFFSET_5 0x1d81
#define REGION_OFFSET_6 0x1d7a
#endif

#include "std_library_functions.h"

struct TextWindowManager_0205d5d0;
struct TextWindowManager_0205def8;
struct TextWindowManager_0205d81c;

struct TextWindow_0205d0e0 {
    char unknown_0_[0xc2];
    short palette_c2_;
    unsigned char unknown_c4_;
    unsigned char unknown_c5_;
};

struct Struct_ov000_0217a0a4 {
    char unknown_0_[0x188];
    char windowManager_188_[REGION_OFFSET_2 - 0x188];
    unsigned short flags_1d72_;
    char unknown_1d74_[REGION_OFFSET_3 - REGION_OFFSET_4];
    unsigned char isDescriptionRewriteEnabled_1d79_;
    char unknown_1d7a_[REGION_OFFSET_5 - REGION_OFFSET_6];
    unsigned char windowRebuildStep_1d81_;
};

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetTextWindowVisible_0205def8(struct TextWindowManager_0205def8*, int, int);
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c*, int);
extern "C" void BuildCoOpDeGraceMenuText_ov000_0217a2dc(struct Struct_ov000_0217a0a4*, int, void*);
extern "C" void ShowCoOpDeGraceDescription_ov000_0217a19c(struct Struct_ov000_0217a0a4*, int);

// USA: RefreshCoOpDeGraceMenuText_ov000_0217a0a4
extern "C" ARM void RefreshCoOpDeGraceMenuText_ov000_0217a0a4(struct Struct_ov000_0217a0a4* battleUI) {
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildCoOpDeGraceMenuText_ov000_0217a2dc(battleUI, 0, textBuffer);
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)battleUI->windowManager_188_, 0x17, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)battleUI->windowManager_188_, 0x17, (int)textBuffer, 1, 0);
#endif
    if (battleUI->windowRebuildStep_1d81_) {
        SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8*)battleUI->windowManager_188_, 0, 0x18);
        SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8*)battleUI->windowManager_188_, 0, 0x19);
        struct TextWindow_0205d0e0* menuWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)battleUI->windowManager_188_, 0x17);
        if (menuWindow) {
            menuWindow->unknown_c5_ &= ~0x40;
            menuWindow->palette_c2_ = 0;
        }
        battleUI->flags_1d72_ &= ~0x100;
    }
    if (battleUI->isDescriptionRewriteEnabled_1d79_) {
        ShowCoOpDeGraceDescription_ov000_0217a19c(battleUI, 0);
    } else {
        struct TextWindow_0205d0e0* descriptionWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)battleUI->windowManager_188_, 0x18);
        if (descriptionWindow) {
            descriptionWindow->palette_c2_ = 0;
        }
        battleUI->isDescriptionRewriteEnabled_1d79_ = 1;
    }
}
