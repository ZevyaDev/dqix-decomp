#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" unsigned char GetPartyOrder_020114ec(char* gameState, void* outPartyOrder);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

struct Struct_ov000_02183650 {
    signed char memberIndices_0_[4];
};

extern Struct_ov000_02183650 gInitialPartyMemberIndices_ov000_02183650;

// USA: GetPanelPartyMemberIndices_ov000_0217edd4
extern "C" ARM void GetPanelPartyMemberIndices_ov000_0217edd4(void* battleUI, signed char* outMemberIndices, signed char* outMemberCount) {
    Struct_ov000_02183650 memberIndices = gInitialPartyMemberIndices_ov000_02183650;
    signed char partyOrder[4];
    int memberCount = (signed char)GetPartyOrder_020114ec((char*)GameState::GetInstance(), partyOrder);
    memcpy(&memberIndices, partyOrder, memberCount);
    *outMemberCount = 0;
    for (int i = 0; i < memberCount; i++) {
        if (FindPartyMemberPanel_ov000_02161318(battleUI, memberIndices.memberIndices_0_[i]) != NULL) {
            outMemberIndices[*outMemberCount] = memberIndices.memberIndices_0_[i];
            (*outMemberCount)++;
        }
    }
}
