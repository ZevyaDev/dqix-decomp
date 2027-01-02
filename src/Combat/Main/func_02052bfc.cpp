#include <globaldefs.h>

#include "Resource/TextQueue.h"
#if defined(jpn)
enum { Enum_02052bfc_336 = 0x144, Enum_02052bfc_1788 = 0x4ec };
extern int data_020f0420[];
#else
enum { Enum_02052bfc_336 = 0x150, Enum_02052bfc_1788 = 0x6fc };
#endif

#include "GameState/GameState.h"
#include "NitroSDK/Timing.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"
#include "Resource/GameStrings.h"

struct Party_02048150;

struct Struct_0201bc94_2 {
    unsigned char unknown_0_0_ : 4;
    unsigned char hasMonsterZoneRules_0_4_ : 1;
    unsigned char unknown_0_5_ : 3;
};

struct Struct_0201bc94 {
    unsigned short currentZoneID_0_;
    unsigned short unknown_2_;
    unsigned short zoneGroupId_4_;
    unsigned short unknown_6_;
    Struct_0201bc94_2* pMapListEntry_8_;
};

struct Struct_02052bfc {
    char unknown_0_[0x480];
    uint64_t hideStartTimestamp_480_;
    char unknown_488_[0x56c - 0x488];
    unsigned char isHiddenFromMonsters_56c_;
    unsigned char isHiddenByHolyWater_56d_;
};

struct Struct_02052bfc_2 {
    char unknown_0_[4];
    short objectIndex_4_;
    char unknown_6_[Enum_02052bfc_336 - 6];
    Struct_02052bfc* pPartyMemberData_150_;
};

extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" void* GetParty_02010828(GameState*);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" long long _ll_udiv(long long arg0, long long arg1);
extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" int CanHideFromMonstersInZone_0201bc94(Struct_0201bc94* zone);
extern "C" void* GetTimedMessageQueue_020d7a50(void);
extern "C" void SetCombatantAppearanceFlags_ov017_02191aac(char* gameResources, int isSet, int combatantIndex, unsigned char flags);
extern "C" void SendFieldActionEffect_ov017_021ce014(int actorObjectIndex, unsigned short effectKind, unsigned short effectValue, unsigned short memberIndexOrBits);

// USA: UpdateHidingFromMonsters_02052bfc
extern "C" ARM void UpdateHidingFromMonsters_02052bfc(struct Struct_02052bfc_2* partyMember) {
    if (partyMember->pPartyMemberData_150_ == NULL) return;

    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    void* taskQueue = *(void**)((char*)gameResources + 0x3000 + Enum_02052bfc_1788);
    Party_02048150* party = (Party_02048150*)GetParty_02010828(gameState);
    Struct_0201bc94* zone = (Struct_0201bc94*)GetZone3D_02012fe4();
    unsigned char objectIndex = partyMember->objectIndex_4_ & 0xff;

    if (!IsInParty_02086ef0(party, objectIndex)) return;
    if (partyMember->pPartyMemberData_150_->isHiddenFromMonsters_56c_ == 0) return;

    uint64_t elapsedTicks = GetCurrentTimestamp() - partyMember->pPartyMemberData_150_->hideStartTimestamp_480_;
    long long elapsedSeconds = _ll_udiv(elapsedTicks << 6, 0x1ff6210);

    if (!IsQueueEmpty_02046b08((void**)taskQueue)) return;
    if (elapsedSeconds < 0x12c && CanHideFromMonstersInZone_0201bc94(zone)) return;

    char messageText[0x80];
    partyMember->pPartyMemberData_150_->isHiddenFromMonsters_56c_ = 0;
    if (objectIndex == *(short*)((char*)gameState->GetUnknownGameObject() + 4)) {
        if (partyMember->pPartyMemberData_150_->isHiddenByHolyWater_56d_ != 0) {
            #if defined(jpn)
            strcpy(messageText, (char*)data_020f0420[1]);
#else
            strcpy(messageText, (char*)((int)GetGameString((eGameString)(0x33))));
#endif
        }
        else {
            #if defined(jpn)
            strcpy(messageText, (char*)data_020f0420[5]);
#else
            strcpy(messageText, (char*)((int)GetGameString((eGameString)(0x32))));
#endif
        }
        #if defined(jpn)
        QueueTimedMessage_020d7e10(GetTimedMessageQueue_020d7a50(), messageText, 0, 0, 1);
#else
        QueueTimedMessage_020d7e10(GetTimedMessageQueue_020d7a50(), messageText, 0, 0, 1, 1);
#endif
    }
    SetCombatantAppearanceFlags_ov017_02191aac((char*)gameResources, 0, objectIndex, 2);
    SendFieldActionEffect_ov017_021ce014(0, 1, 0, objectIndex);
}
