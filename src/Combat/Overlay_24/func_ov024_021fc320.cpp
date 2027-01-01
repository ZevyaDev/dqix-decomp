#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(void* tacticAI, int option);
extern "C" void EvaluatePartyStatusAction_ov024_021fd954(void* tacticAI, int statusEffect);

// USA: EvaluateBreathResistanceBuffAction_ov024_021fc320
extern "C" ARM void EvaluateBreathResistanceBuffAction_ov024_021fc320(void* tacticAI) {
	void* actionData = *(void**)((char*)tacticAI + 0x64c);
	unsigned int targetSideWord = *(unsigned int*)((char*)actionData + 0x8);
	unsigned int targetSide = (targetSideWord << 0x16) >> 0x1e;
	if (targetSide == 1 || *(unsigned char*)((char*)tacticAI + 0x6e) == 0) {
		return;
	}
	if (!TrySelectTacticOption_ov024_021fe698(tacticAI, 0xb)) {
		return;
	}
	EvaluatePartyStatusAction_ov024_021fd954(tacticAI, 0x17);
}
