#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameStrings.h"

struct Struct_ov000_0215767c {
    char unknown_0_[4];
    unsigned int unknown_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
};

struct Struct_ov000_02178d28 {
    char unknown_0_[0xe];
    short currMP_e_;
    char unknown_10_[0x20 - 0x10];
    signed char spellIndex_20_;
    char unknown_21_[0x44 - 0x21];
    int x_44_;
    int y_48_;
    int memberIndex_4c_;
};

struct Struct_ov000_0217636c {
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

struct Struct_ov000_02178d28_2 {
    char unknown_0_[0x188];
    Struct_ov000_0217636c unknown_188_;
};

struct Struct_ov000_02184294 {
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    char* pTextBuffer_5c_;
};

struct MessageWindow_020465c0;

extern "C" Struct_ov000_02184294* GetMessageWindow_020421a0(void);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" Struct_ov000_0215767c* GetPanelSpell_ov000_02171674(void*, int);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void GetActionDescription_020dd040(int actionId, char* buffer);
extern "C" void func_02046608(Struct_ov000_02184294* arg0, int arg1, const char* arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" void ClearMessageParams_02046380(Struct_ov000_02184294* window);
extern "C" int HasZeroMPCost_ov000_02153a8c(GameObject* combatant);
extern "C" int GetSkillAdjustedMPCost_020dd290(void*, unsigned int);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" int AppendText_02042058(char* buffer, const char* text);
struct TextWindowManager_0205d81c;
extern "C" void* FindTextWindow_0205d81c(TextWindowManager_0205d81c*, int);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(Struct_ov000_0217636c* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
extern char data_ov000_02185169[];
#else
extern "C" void OpenTextWindow_0205d304(Struct_ov000_0217636c* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: ShowPanelSpellDescription_ov000_02178d28
extern "C" ARM void ShowPanelSpellDescription_ov000_02178d28(Struct_ov000_02178d28_2* battleUI, Struct_ov000_02178d28* panel) {
    char* windowText;
    GameObject* combatant;
    Struct_ov000_0215767c* spell;
    GameObject* partyMember;
    Struct_ov000_02184294* messageWindow;
    if (panel == NULL) {
        return;
    }
    int spellIndex = panel->spellIndex_20_;
    char* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#if defined(jpn)
    memset(textBuffer, 0, 0x800);
#else
    memset(textBuffer, 0, 0x960);
#endif
    GameState* gameState = GameState::GetInstance();
    spell = GetPanelSpell_ov000_02171674(panel, spellIndex);
    if (spell == NULL) {
        return;
    }
    combatant = gameState->GetCombatantByIndex(panel->memberIndex_4c_);
    if (combatant == NULL) {
        return;
    }
    partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, panel->memberIndex_4c_);
    if (partyMember == NULL) {
        return;
    }
#if !defined(jpn)
    char expandedText[0x800];
#endif
    GetActionDescription_020dd040(spell->unknown_4_0_, textBuffer);
#if defined(jpn)
    windowText = textBuffer;
#else
    func_02046608(GetMessageWindow_020421a0(), 10, textBuffer, expandedText, 0x72, 0, 0);
    windowText = expandedText;
#endif
    messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);
    int mpCost;
    if (HasZeroMPCost_ov000_02153a8c(combatant)) {
        mpCost = 0;
    } else if (spell->unknown_4_0_ == 0x28 && panel->currMP_e_ < 0x14) {
        mpCost = 0x14;
    } else if (spell->unknown_8_0_ >= 0xff) {
        mpCost = panel->currMP_e_;
    } else {
        mpCost = GetSkillAdjustedMPCost_020dd290(partyMember, spell->unknown_8_0_);
    }
    SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 0, mpCost);
    SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 1, panel->currMP_e_);
#if defined(jpn)
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 3);
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 3);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 1);
    AppendText_02042058(windowText, data_ov000_02185169);
#else
    AppendText_02042058(windowText, GetGameString((eGameString)(0x3ec)));
#endif
    Struct_ov000_0217636c* windowManager = &battleUI->unknown_188_;
    if (FindTextWindow_0205d81c((TextWindowManager_0205d81c*)windowManager, 0x22) != NULL) {
#if defined(jpn)
        SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)windowManager, 0x22, (int)windowText, 1);
#else
        SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)windowManager, 0x22, (int)windowText, 1, 0);
#endif
        return;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
#if defined(jpn)
    windowManager->nextWidth_a0_ = 0xc;
#else
    windowManager->nextWidth_a0_ = 0x10;
#endif
#if defined(jpn)
    windowManager->nextHeight_a2_ = 6;
#else
    windowManager->nextHeight_a2_ = 10;
#endif
#if defined(jpn)
    windowManager->nextX_a4_ = (panelX >> 3) + 0x16;
#else
    windowManager->nextX_a4_ = (panelX >> 3) + 0x10;
#endif
    windowManager->nextY_a6_ = panelY >> 3;
    windowManager->nextTextX_a8_ = 7;
#if defined(jpn)
    windowManager->nextTextY_aa_ = 8;
#else
    windowManager->nextTextY_aa_ = 6;
#endif
    windowManager->nextCharacterAdvance_ac_ = 10;
    windowManager->nextLineHeight_ae_ = 0xe;
    windowManager->nextWindowId_b1_ = 0x22;
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, windowText, 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, windowText, 0, 0, 0, 1, 0, 0);
#endif
}
