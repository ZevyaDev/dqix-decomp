#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov024_021f8d80_3 {
	unsigned short currHP_0_;
	char unknown_2_[0x14 - 2];
	unsigned int statusFlags_14_;
};
struct Struct_ov024_021f8d80 {
	char unknown_0_[0x138];
	struct Struct_ov024_021f8d80_3* pCurrentStats_138_;
};
struct Struct_ov024_021f8d80_2 {
	char unknown_0_[0x10];
	unsigned int flags_10_;
};

// USA: ChooseBestDamageTarget_ov024_021f8d80
extern "C" ARM int ChooseBestDamageTarget_ov024_021f8d80(void* tacticAI, int* bestTargetIndex, struct Struct_ov024_021f8d80_2* actionData, struct Struct_ov024_021f8d80** enemies, int enemyCount, float* weightedDamages, float* minimumDamages, int hitCount) {
	int scores[8];
	__clear(scores, sizeof(scores));
	for (int i = 0; i < enemyCount; i++) {
		struct Struct_ov024_021f8d80_3* stats = enemies[i]->pCurrentStats_138_;
		unsigned int statusFlags = stats->statusFlags_14_;
		if ((actionData->flags_10_ & 0x400) && (statusFlags & 0x200)) {
			scores[i] = -1;
		} else if (statusFlags & 8) {
			scores[i] = 1;
		} else if (statusFlags & 0x20) {
			scores[i] = 2;
		} else if (statusFlags & 0x10) {
			scores[i] = 3;
		} else if (stats->currHP_0_ <= minimumDamages[i]) {
			scores[i] = 5;
		} else {
			scores[i] = 4;
		}
	}
	int bestIndex = 0;
	for (int i = 1; i < enemyCount; i++) {
		if (scores[i] > scores[bestIndex]) {
			bestIndex = i;
		} else if (scores[i] == scores[bestIndex]) {
			int enemyHP = enemies[i]->pCurrentStats_138_->currHP_0_;
			int bestHP = enemies[bestIndex]->pCurrentStats_138_->currHP_0_;
			int isBetterTarget = 0;
			int enemyRemainingHP = enemyHP - (int)weightedDamages[i] * hitCount;
			int bestRemainingHP = bestHP - (int)weightedDamages[bestIndex] * hitCount;
			if (enemyRemainingHP <= 0) {
				if (bestRemainingHP > 0) {
					isBetterTarget = 1;
				} else if (enemyHP > bestHP) {
					isBetterTarget = 1;
				}
			} else if (enemyRemainingHP < bestRemainingHP) {
				isBetterTarget = 1;
			}
			if (isBetterTarget) bestIndex = i;
		}
	}
	*bestTargetIndex = bestIndex;
	return scores[bestIndex] >= 0;
}
