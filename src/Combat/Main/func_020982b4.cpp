#include <globaldefs.h>

extern "C" void ResetGuestRecord_02098364(void* guest);

struct Struct_020982b4_2 {
    unsigned char unknown_0_[0xe8];
};

struct Struct_020982b4 {
    unsigned char unknown_0_[0xb34];
    int guestTotal_b34_;
    int occupiedSlotCount_b38_;
    int questersRestLevel_b3c_;
    unsigned char unknown_b40_;
    unsigned char occupiedSlotCountLevel_b41_;
    unsigned char welcomeLineBits_b42_;
    unsigned char unknown_b43_;
    int unknown_b44_;
    int suiteGuestBits_b48_;
    int suiteGuestEventBits_b4c_;
    int ownSuiteGuestBits_b50_;
    int ownSuiteGuestEventBits_b54_;
    int pPartyMemberSlot_b58_;
    int pPartyMemberData_b5c_;
    unsigned char canCanvass_b60_;
    unsigned char hasNewSuiteGuest_b61_;
    unsigned char hasReceivedGuestRecords_b62_;
};

// USA: ResetQuestersRest_020982b4
extern "C" ARM void ResetQuestersRest_020982b4(Struct_020982b4_2* questersRest) {
    Struct_020982b4* questersRestTail = (Struct_020982b4*)((char*)questersRest + 0x1000);
    int zero = 0;
    questersRestTail->guestTotal_b34_ = zero;
    questersRestTail->occupiedSlotCount_b38_ = zero;
    questersRestTail->questersRestLevel_b3c_ = 1;
    questersRestTail->unknown_b40_ = 1;
    questersRestTail->occupiedSlotCountLevel_b41_ = 1;
    questersRestTail->welcomeLineBits_b42_ = zero;
    questersRestTail->unknown_b44_ = zero;
    questersRestTail->suiteGuestBits_b48_ = zero;
    questersRestTail->suiteGuestEventBits_b4c_ = zero;
    questersRestTail->ownSuiteGuestBits_b50_ = zero;
    questersRestTail->ownSuiteGuestEventBits_b54_ = zero;
    questersRestTail->canCanvass_b60_ = 1;
    questersRestTail->hasNewSuiteGuest_b61_ = zero;
    questersRestTail->hasReceivedGuestRecords_b62_ = zero;
    *(unsigned short*)((char*)questersRest + 0x1b64) = zero;
    questersRestTail->pPartyMemberSlot_b58_ = zero;
    Struct_020982b4_2* guest = questersRest;
    questersRestTail->pPartyMemberData_b5c_ = zero;
    for (int i = 0; i < 30; i++, guest++) {
        ResetGuestRecord_02098364(guest);
    }
    for (int i = 0; i < 3; i++) {
        *(int*)((char*)questersRest + i * 4 + 0x1b68) = -1;
    }
    *(int*)((char*)questersRest + 0x1b74) = 0;
}
