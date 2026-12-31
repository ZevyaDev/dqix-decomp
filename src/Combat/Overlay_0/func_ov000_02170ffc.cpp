#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov000_02170ffc_2 {
#if defined(jpn)
    char unknown_0_[0x8b4];
#else
    char unknown1_0_[0x94c];
#endif
    int tactic_94c_;
};

struct Struct_0201099c_3;
extern "C" struct Struct_ov000_02170ffc_2* func_02053c6c(unsigned char* gameObject);

struct Struct_0203c108_3 {
    char unknown_0_[0x14];
    short slotIndex_14_;
};
extern "C" void SetSpriteText_0203c108(struct Struct_0203c108_3* spriteText, char* text);

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov000_02170ffc {
    char unknown_0_[4];
    struct Struct_0201099c_3* pStringList_4_;
    char unknown_8_[0x24 - 0x8];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
    struct Struct_0203c108_3 commandText_50_;
#if defined(jpn)
    char unknown_66_[0xc7 - 0x66];
#else
    char unknown1_66_[0x87 - 0x66];
#endif
    unsigned char isInParty_87_;
};

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
#if defined(jpn)
extern "C" int PickIncapacitatedPanelStatusText_ov000_02171a74(struct Struct_ov000_02170ffc* panel);
#else
extern "C" int PickIncapacitatedPanelStatusText_ov000_02171a74(struct Struct_ov000_02170ffc* panel, char* statusText);
#endif

// USA: SetPanelTacticOrStatusText_ov000_02170ffc
extern "C" ARM void SetPanelTacticOrStatusText_ov000_02170ffc(struct Struct_ov000_02170ffc* panel) {
#if !defined(jpn)
    char statusText[0x80];
#endif
    if (panel->flags_24_ & 2) {
        return;
    }
    if (panel->isInParty_87_ == 0) {
        return;
    }
    if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) {
#if defined(jpn)
        int statusStringIndex = PickIncapacitatedPanelStatusText_ov000_02171a74(panel);
        struct Struct_0201099c_3* stringList = panel->pStringList_4_;
        if (stringList != NULL && statusStringIndex >= 0) {
            SetSpriteText_0203c108(&panel->commandText_50_, (char*)((int)((StringList*)(stringList))->GetString(statusStringIndex)));
            return;
        }
#else
        __clear(statusText, sizeof(statusText));
        if (PickIncapacitatedPanelStatusText_ov000_02171a74(panel, statusText) >= 0) {
            SetSpriteText_0203c108(&panel->commandText_50_, statusText);
            return;
        }
#endif
    }
    short stringId = 0x753e;
    GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(panel->memberIndex_4c_);
    if (partyMember == NULL) {
        return;
    }
    struct Struct_ov000_02170ffc_2* memberData = func_02053c6c((unsigned char*)partyMember);
    stringId += (signed char)memberData->tactic_94c_;
    SetSpriteText_0203c108(&panel->commandText_50_, (char*)((int)((StringList*)(panel->pStringList_4_))->GetString(stringId)));
}
