#include <globaldefs.h>
#include "Input/Input.h"

extern "C" void* memset(void* dst, int value, unsigned int length);

struct TextWindowManager_0205d5d0;
extern "C" int SetTextWindowText_0205d5d0(struct TextWindowManager_0205d5d0* windowManager, int windowId, int text, int isWrappedAtScreenWidth, unsigned char font);

struct Struct_ov023_021da1dc {
    char unknown_0_[0x30];
    int touchedIndex_30_;
};

struct Struct_ov023_021da1dc_2 {
    char unknown_0_[0xf8];
    void* pTextBuffer_f8_;
    char unknown_fc_[0x2b4 - 0xfc];
    char subWindowManager_2b4_[0xd85 - 0x2b4];
    unsigned char cursorChange_d85_;
};

extern "C" void BuildCompanionCreationConfirmationText_ov023_021da100(Struct_ov023_021da1dc_2* menu, char* textBuffer, int hasFrame);

static inline Struct_ov023_021da1dc* inline_ov023_021da1dc(void* arg0)
{
    return (Struct_ov023_021da1dc*)((char*)arg0 + 4);
}

// USA: RefreshCompanionCreationConfirmationText_ov023_021da1dc
#if defined(jpn)

struct Struct_ov023_021da1dc_3 {
    char unknown_0_[0xd8];
    void* pTextBuffer_d8_;
    char unknown_dc_[0x278 - 0xdc];
    char subWindowManager_278_[0xd49 - 0x278];
    unsigned char cursorChange_d49_;
};

extern "C" ARM void RefreshCompanionCreationConfirmationText_ov023_021da1dc(Struct_ov023_021da1dc_3* menu)
{
    unsigned char cursorChange = menu->cursorChange_d49_;
    if (cursorChange != 0)
    {
        int hasFrame = 0;
        if (cursorChange == 2 && g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0)
        {
            Struct_ov023_021da1dc* touchCursor = inline_ov023_021da1dc(menu->subWindowManager_278_);
            if (touchCursor->touchedIndex_30_ < 0)
                return;
            hasFrame = 1;
        }
        memset(menu->pTextBuffer_d8_, 0, 0x800);
        BuildCompanionCreationConfirmationText_ov023_021da100((Struct_ov023_021da1dc_2*)menu, (char*)menu->pTextBuffer_d8_, hasFrame);
        ((int (*)(struct TextWindowManager_0205d5d0*, int, int, int))SetTextWindowText_0205d5d0)((TextWindowManager_0205d5d0*)menu->subWindowManager_278_, 1, (int)menu->pTextBuffer_d8_, 0);
    }
}
#else
extern "C" ARM void RefreshCompanionCreationConfirmationText_ov023_021da1dc(Struct_ov023_021da1dc_2* menu)
{
    unsigned char cursorChange = menu->cursorChange_d85_;
    if (cursorChange != 0)
    {
        int hasFrame = 0;
        if (cursorChange == 2 && g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0)
        {
            Struct_ov023_021da1dc* touchCursor = inline_ov023_021da1dc(menu->subWindowManager_2b4_);
            if (touchCursor->touchedIndex_30_ < 0)
                return;
            hasFrame = 1;
        }
        char* textBuffer = (char*)menu->pTextBuffer_f8_;
        memset(textBuffer, 0, 0x960);
        BuildCompanionCreationConfirmationText_ov023_021da100(menu, textBuffer, hasFrame);
        SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)menu->subWindowManager_2b4_, 1, (int)textBuffer, 0, 1);
    }
}
#endif
