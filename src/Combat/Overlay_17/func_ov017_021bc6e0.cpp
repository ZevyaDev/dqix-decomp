#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetZone3D_02012fe4(GameState* arg0);

struct Struct_02061c04_10 {
	unsigned short zoneId_0_;
	unsigned short eventId_2_;
	unsigned short syncEventId_4_;
	short doneFlagOffset_6_;
	unsigned char unknown_8_;
	unsigned short alternateZoneId_a_;
	signed char targetPlayerIndex_c_;
	unsigned char unknown_d_;
	float dayTimer_10_;
};
extern "C" void SendEventRequest_ov017_021cd6d8(Struct_02061c04_10* eventRequest);

// USA: SendEventTaskEvent_ov017_021bc6e0
extern "C" ARM void SendEventTaskEvent_ov017_021bc6e0(char* eventTask, unsigned char targetPlayerIndex, int flags) {
	GameState* gameState = GameState::GetInstance();
	void* zone = GetZone3D_02012fe4(gameState);
	Struct_02061c04_10 eventRequest;
	eventRequest.zoneId_0_ = 0;
	eventRequest.targetPlayerIndex_c_ = -1;
	eventRequest.eventId_2_ = 0;
	eventRequest.syncEventId_4_ = 0;
	eventRequest.doneFlagOffset_6_ = 0;
	eventRequest.unknown_8_ = 0;
	eventRequest.alternateZoneId_a_ = 0;
	eventRequest.dayTimer_10_ = 0.0f;
	if (!(flags & 0x800)) {
		eventRequest.zoneId_0_ = *(unsigned short*)zone;
	}
	eventRequest.eventId_2_ = *(unsigned short*)(eventTask + 0x16);
	eventRequest.syncEventId_4_ = *(unsigned short*)(eventTask + 0x18);
	eventRequest.unknown_8_ = 0;
	eventRequest.alternateZoneId_a_ = *(unsigned short*)(eventTask + 0x1c);
	eventRequest.doneFlagOffset_6_ = *(short*)(eventTask + 0x52);
	eventRequest.dayTimer_10_ = gameState->GetDayTimer();
	eventRequest.targetPlayerIndex_c_ = targetPlayerIndex;
	SendEventRequest_ov017_021cd6d8(&eventRequest);
}
