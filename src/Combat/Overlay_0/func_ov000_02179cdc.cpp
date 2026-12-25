#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameStrings.h"

struct MessageWindow_020465c0 {
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    char* pTextBuffer_5c_;
};

struct Struct_ov000_02179cdc {
    char unknown_0_[0xa0];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    char unknown_b0_;
    unsigned char nextWindowId_b1_;
};

struct Struct_ov000_02176e3c {
    char unknown_0_[0x188];
    Struct_ov000_02179cdc unknown_188_;
};

struct Struct_ov000_02179cdc_2 {
    char unknown_0_[0xe];
    short unknown_e_;
    char unknown_10_[0x44 - 0x10];
    int unknown_44_;
    int unknown_48_;
    int unknown_4c_;
};

struct Struct_0209a678 {
    char unknown_0_[4];
    unsigned int unknown_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
};

struct Struct_ov000_02179cdc_3 {
#if defined(jpn)
    char unknown_0_[0x8b8];
#else
    char unknown1_0_[0x950];
#endif
    int vocation_950_;
};

struct Struct_ov000_02179cdc_4 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    Struct_ov000_02179cdc_3* unknown_150_;
};

#if defined(jpn)
#define data_ov000_02183510 data_ov000_02184590
#endif
extern unsigned short data_ov000_02183510[];

extern "C" MessageWindow_020465c0* GetMessageWindow_020421a0(void);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
extern "C" Struct_0209a678* FindPanelActionData_ov000_02170cf8(Struct_ov000_02179cdc_2* panel, int actionId);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void GetActionDescription_020dd040(int actionId, char* buffer);
extern "C" void func_02046608(MessageWindow_020465c0* arg0, int arg1, char* arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" void ClearMessageParams_02046380(MessageWindow_020465c0* window);
extern "C" int HasZeroMPCost_ov000_02153a8c(GameObject* combatant);
extern "C" int GetSkillAdjustedMPCost_020dd290(void*, unsigned int);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0* window, int index, int number);
extern "C" void AppendText_02042058(char* buffer, const char* text);
struct TextWindowManager_0205d81c;
extern "C" void* FindTextWindow_0205d81c(TextWindowManager_0205d81c*, int);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(Struct_ov000_02179cdc* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
extern char data_ov000_02185169[];
#else
extern "C" void OpenTextWindow_0205d304(Struct_ov000_02179cdc* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: ShowPanelCoupDeGraceDescription_ov000_02179cdc
extern "C" ARM void ShowPanelCoupDeGraceDescription_ov000_02179cdc(Struct_ov000_02176e3c* battleUI, Struct_ov000_02179cdc_2* panel) {
    char* text;
    MessageWindow_020465c0* messageWindow;
    if (panel == 0) {
        return;
    }
    char* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#if defined(jpn)
    memset(textBuffer, 0, 0x800);
#else
    memset(textBuffer, 0, 0x960);
#endif
    GameState* gameState = GameState::GetInstance();
    GameObject* combatant = gameState->GetCombatantByIndex(panel->unknown_4c_);
    if (combatant == 0) {
        return;
    }
    Struct_ov000_02179cdc_4* partyMember = (Struct_ov000_02179cdc_4*)gameState->GetPartyMemberByIndex(panel->unknown_4c_);
    if (partyMember == 0) {
        return;
    }
    Struct_0209a678* actionData = FindPanelActionData_ov000_02170cf8(panel, data_ov000_02183510[partyMember->unknown_150_->vocation_950_]);
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, panel->unknown_4c_);
    if (partyMemberBase == 0) {
        return;
    }
    GetActionDescription_020dd040(actionData->unknown_4_0_, textBuffer);
#if !defined(jpn)
    char wrappedText[0x800];
#endif
#if defined(jpn)
    text = textBuffer;
#else
    func_02046608(GetMessageWindow_020421a0(), 10, textBuffer, wrappedText, 0x72, 0, 0);
    text = wrappedText;
#endif
    messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);
    int mpCost;
    if (HasZeroMPCost_ov000_02153a8c(combatant) != 0) {
        mpCost = 0;
    } else if (actionData->unknown_8_0_ >= 0xff) {
        mpCost = panel->unknown_e_;
    } else {
        mpCost = GetSkillAdjustedMPCost_020dd290(partyMemberBase, actionData->unknown_8_0_);
    }
    SetMessageNumber_020465c0(messageWindow, 0, mpCost);
    SetMessageNumber_020465c0(messageWindow, 1, panel->unknown_e_);
#if defined(jpn)
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 3);
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 3);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 1);
    AppendText_02042058(text, data_ov000_02185169);
#else
    AppendText_02042058(text, GetGameString((eGameString)(0x3ec)));
#endif
    Struct_ov000_02179cdc* windowManager = &battleUI->unknown_188_;
    if (FindTextWindow_0205d81c((TextWindowManager_0205d81c*)windowManager, 0x16) != 0) {
#if defined(jpn)
        SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)windowManager, 0x16, (int)text, 1);
#else
        SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)windowManager, 0x16, (int)text, 1, 0);
#endif
        return;
    }
    int panelX = panel->unknown_44_;
    int panelY = panel->unknown_48_;
#if defined(jpn)
    windowManager->nextWidth_a0_ = 0xc;
#else
    windowManager->nextWidth_a0_ = 0x10;
#endif
#if defined(jpn)
    windowManager->nextHeight_a2_ = 6;
#else
    windowManager->nextHeight_a2_ = 0xa;
#endif
#if defined(jpn)
    windowManager->nextX_a4_ = (panelX >> 3) + 0x16;
#else
    windowManager->nextX_a4_ = (panelX >> 3) + 0x10;
#endif
#if defined(jpn)
    windowManager->nextY_a6_ = panelY >> 3;
#else
    windowManager->nextY_a6_ = (short)(panelY >> 3) + 3;
#endif
    windowManager->nextTextX_a8_ = 7;
#if defined(jpn)
    windowManager->nextTextY_aa_ = 8;
#else
    windowManager->nextTextY_aa_ = 6;
#endif
    windowManager->nextCharacterAdvance_ac_ = 0xa;
    windowManager->nextLineHeight_ae_ = 0xe;
    windowManager->nextWindowId_b1_ = 0x16;
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, text, 1, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, text, 1, 0, 0, 1, 0, 0);
#endif
}
