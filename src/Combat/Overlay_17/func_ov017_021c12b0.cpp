#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void SendMemberVoiceOfVocationFlag_ov017_021d2738(unsigned char memberIndex, unsigned char isMenuOpen);

// USA: SendVoiceOfVocationState_ov017_021c12b0
extern "C" ARM void SendVoiceOfVocationState_ov017_021c12b0(unsigned char isMenuOpen) {
	void* gameResources = GetGameResources();
	int* fieldMenuTask = *(int**)((char*)gameResources + 0x3000
#if defined(jpn)
        + 0x50c
#else
        + 0x71c
#endif
);
	short holderIndex = *(short*)((char*)fieldMenuTask + 0x22);
	GameState* gameState = GameState::GetInstance();
	GameObject* partyMember = gameState->GetPartyMemberByIndex(holderIndex);
	if (partyMember == NULL) {
		partyMember = gameState->GetProtagonist();
	}
	short objectIndex = partyMember->obj3D_.unknown_4_;
	SendMemberVoiceOfVocationFlag_ov017_021d2738((unsigned char)(objectIndex & 0xff), isMenuOpen);
}
