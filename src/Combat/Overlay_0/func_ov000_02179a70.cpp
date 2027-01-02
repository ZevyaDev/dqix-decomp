#include <globaldefs.h>
#include "Resource/StringList.h"

struct Struct_0201099c_3;

extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendHPColorTag_02041dd0(char* buffer, int hpLevel);
#if defined(jpn)
extern "C" void GetSpriteTextString_0203c248(char* spriteText, int outText);
#else
extern "C" void GetSpriteTextString_0203c248(char* spriteText, int outText);
#endif
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov000_02179a70_3 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x88 - 0x50];
    char nameText_68_[0x488 - 0x88];
#else
    char unknown1_50_[0x68 - 0x50];
    char nameText_68_[0x448 - 0x68];
#endif
};

extern "C" int GetHPLevel_ov000_02170c7c(struct Struct_ov000_02179a70_3* panel);

struct Struct_ov000_02179a70 {
    char unknown_0_[0x74];
    signed char allyTargetIndices_74_[4];
    signed char allyTargetCount_78_;
    char unknown_79_[0xb8 - 0x79];
    char stringList_b8_[0x958 - 0xb8];
    struct Struct_ov000_02179a70_3 panels_958_[1];
};

struct Struct_ov000_02179a70_2 {
    char unknown_0_[0x21];
    signed char allyTargetRow_21_;
};

// USA: BuildPanelAllyTargetMenuText_ov000_02179a70
extern "C" ARM void BuildPanelAllyTargetMenuText_ov000_02179a70(struct Struct_ov000_02179a70* battleUI, struct Struct_ov000_02179a70_2* panel, int panelCount, char* textBuffer) {
    if (panel == NULL) return;

    signed char allyTargetRow = panel->allyTargetRow_21_;
    int entryCount = 0;

    if (HasCursorFrame_ov000_0217542c(battleUI)) {
        AppendFrameTag_02041c08(textBuffer, allyTargetRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, allyTargetRow);

    struct Struct_ov000_02179a70_3* targetPanel;
    for (int i = 0; i < battleUI->allyTargetCount_78_; i++) {
        targetPanel = &battleUI->panels_958_[battleUI->allyTargetIndices_74_[i]];
        if (targetPanel->memberIndex_4c_ >= 0) {
            if (entryCount != 0) {
                AppendText_02042058(textBuffer, (const char*)((int)((StringList*)((struct Struct_0201099c_3*)battleUI->stringList_b8_))->GetString(0)));
            }
            AppendHPColorTag_02041dd0(textBuffer, GetHPLevel_ov000_02170c7c(targetPanel));
#if defined(jpn)
            char memberName[0x20];
#else
            char memberName[0x80];
#endif
            __clear(memberName, sizeof(memberName));
            GetSpriteTextString_0203c248(targetPanel->nameText_68_, (int)memberName);
            AppendMenuEntry_02041b70(textBuffer, entryCount, memberName);
            entryCount++;
        }
    }
}
