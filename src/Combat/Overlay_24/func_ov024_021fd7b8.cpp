#include <globaldefs.h>
#include "GameState/GameState.h"

struct ActionEffectList_ov024_021f6a1c;
extern "C" void AppendActionEffect_ov024_021f6a1c(struct ActionEffectList_ov024_021f6a1c* effects, void* effect);

struct Struct_ov024_021fd7b8 { unsigned int unknown_0_[3]; };

// USA: EvaluateDeathAddedEffect_ov024_021fd7b8
extern "C" ARM void EvaluateDeathAddedEffect_ov024_021fd7b8(void* tacticAI) {
	char* tacticAIBytes = (char*)tacticAI;
	float baseChance = 12.5f;
	GameObject* target = *(GameObject**)(tacticAIBytes + 0x668);
	int deathSusceptibility = *(unsigned char*)((char*)target->currentStats_ + 0x48);
	float deathChance = baseChance * ((float)deathSusceptibility / 100.0f);
	struct Struct_ov024_021fd7b8 effect = *(struct Struct_ov024_021fd7b8*)(tacticAIBytes + 0x65c);
	short actionAmount = *(short*)(*(char**)(tacticAIBytes + 0x64c) + 0x32);
	*(float*)&effect.unknown_0_[0] = (float)actionAmount;
	unsigned char effectChance = ((unsigned char*)&effect)[7];
	float scaledChance = (float)effectChance * deathChance / 100.0f;
	((unsigned char*)&effect)[7] = (unsigned char)(int)scaledChance;
	((unsigned char*)&effect)[8] = 2;
	AppendActionEffect_ov024_021f6a1c(*(struct ActionEffectList_ov024_021f6a1c**)(tacticAIBytes + 0x658), &effect);
}
