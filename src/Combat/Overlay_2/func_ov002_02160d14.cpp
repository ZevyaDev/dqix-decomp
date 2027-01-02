#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#include "GameState/GameState.h"
#include "Combat/CombatantRecovery.h"

struct Struct_ov002_02160d14 {
    char unknown_0_[8];
    char unknown_8_[0x1a9c];
    const char *unknown_1aa4_;
    char unknown_1aa8_[0x40];
    signed char unknown_1ae8_;
};

struct Struct_ov002_02160d14_2 {
    char unknown_0_[0x8b8];
    int unknown_8b8_;
};

struct Struct_ov002_02160d14_3 {
    char unknown_0_[0x144];
    Struct_ov002_02160d14_2 *unknown_144_;
};

struct Struct_ov002_0216d088 {
    int unknown_0_[5];
};

extern "C" int AppendXPositionTag_02041a28(char *buffer, int x);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int AppendTitleTag_02041fac(char *buffer, const char *title, int lineY);
extern "C" void *GetMessageWindow_020421a0();
extern "C" void SetMessageNumber_020465c0(void *window, int index, int number);
extern "C" void SetMessageNumberWidth_020465f0(void *window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(void *window, int index, unsigned char alignment);
extern "C" void ClearMessageParams_02046380(void *window);
extern "C" unsigned short GetLevel_0202053c(GameObject *gameObject);
extern "C" int GetHaloObject_ov017_021bdbcc(GameResources *gameResources);
extern "C" unsigned char func_ov002_02160fd8(GameObject *arg0);
extern "C" int sprintf(char *arg0, const char *arg1, ...);
extern "C" char data_ov002_0216d94c[];
extern "C" char data_ov002_0216d9be[];
extern "C" char data_ov002_0216da1c[];
extern "C" Struct_ov002_0216d088 data_ov002_0216d088;

// JPN: BuildTacticsMemberStatsWindowText_ov002_0215fcc0
extern "C" ARM void BuildTacticsMemberStatsWindowText_ov002_0215fcc0(Struct_ov002_02160d14 *menu, char *buffer) {
    if (buffer == NULL) return;
    GameObject *member;
    GameState *gameState = GameState::GetInstance();
    short labelStringId = 0x10fe;
    short valueStringId = 0x1112;
    member = gameState->GetPartyMemberByIndex(menu->unknown_1ae8_);
    if (member == NULL) return;
    const char *vocationName;
    switch (GetHaloObject_ov017_021bdbcc(GetGameResources())) {
    default:
        vocationName = ((StringList*)(menu->unknown_8_))->GetString(0x898);
        break;
    case 0: {
        Struct_ov002_02160d14_2 *memberData = ((Struct_ov002_02160d14_3 *) member)->unknown_144_;
        vocationName = ((StringList*)(menu->unknown_8_))->GetString((short) (memberData->unknown_8b8_ + 0x898));
        break;
    }
    }
    int headerLength = strlen(member->baseStats_->unk) + 6;
    if (func_ov002_02160fd8(member)) headerLength++;
    if (GetLevel_0202053c(member) >= 10) headerLength++;
    int headerX = 50 - (int) (10.0f * ((float) headerLength / 4.0f));
    if (func_ov002_02160fd8(member)) {
        short revocationStringId = func_ov002_02160fd8(member) + 0x8fc;
        const char *revocationText = ((StringList*)(menu->unknown_8_))->GetString(revocationStringId);
        char *name = member->baseStats_->unk;
        sprintf(buffer, data_ov002_0216d94c, headerX, name, vocationName, revocationText, GetLevel_0202053c(member));
    } else {
        char *name = member->baseStats_->unk;
        sprintf(buffer, data_ov002_0216d9be, headerX, name, vocationName, GetLevel_0202053c(member));
    }
    AppendTitleTag_02041fac(buffer, data_ov002_0216da1c, 0x10);
    void *messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);
    Struct_ov002_0216d088 valueXPositions = data_ov002_0216d088;
    Struct_020200c0 *status = member->unknown_ac_.unknown_84_;
    int statValues[7] = {
        status->unknown_4_,
        member->baseStats_->primaryStats.maxHP,
        status->unknown_6_,
        member->baseStats_->primaryStats.maxMP,
        member->baseStats_->primaryStats.attack,
        member->baseStats_->primaryStats.defense,
        member->baseStats_->primaryStats.agility,
    };
    for (int i = 0; i < 7; i++) {
        SetMessageNumberAlignment_020465d8(messageWindow, i, 1);
        SetMessageNumberWidth_020465f0(messageWindow, i, 3);
        SetMessageNumber_020465c0(messageWindow, i, statValues[i]);
    }
    for (int i = 0; i < 5; i++) {
        AppendText_02042058(buffer, ((StringList*)(menu->unknown_8_))->GetString(labelStringId++));
        AppendXPositionTag_02041a28(buffer, valueXPositions.unknown_0_[i]);
        AppendText_02042058(buffer, ((StringList*)(menu->unknown_8_))->GetString(valueStringId++));
        if (i != 4) {
            AppendText_02042058(buffer, menu->unknown_1aa4_);
        }
    }
}
#endif
