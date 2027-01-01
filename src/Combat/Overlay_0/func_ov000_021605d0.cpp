#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x218
#define REGION_OFFSET_1 0x21c
#define REGION_OFFSET_2 0x7000
#define REGION_OFFSET_3 0x2c
#define REGION_OFFSET_4 0x30
#else
#define REGION_OFFSET_0 0x29c
#define REGION_OFFSET_1 0x2a0
#define REGION_OFFSET_2 0x6000
#define REGION_OFFSET_3 0xe3c
#define REGION_OFFSET_4 0xe40
#endif

#include "Util/Random.h"

struct Struct_ov000_021605d0 {
	struct Random* unknown_0_;
	int unknown_4_;
	int unknown_8_;
};

// USA: SetBattleSceneParams_ov000_021605d0
extern "C" ARM void SetBattleSceneParams_ov000_021605d0(unsigned char* battleScene, struct Struct_ov000_021605d0* sceneParams) {
	*(struct Random**)(battleScene + REGION_OFFSET_0) = sceneParams->unknown_0_;
	*(int*)(battleScene + REGION_OFFSET_1) = sceneParams->unknown_4_;
	*(int*)(battleScene + 0x4) = sceneParams->unknown_8_;

	struct Random* random = *(struct Random**)(battleScene + REGION_OFFSET_0);
	if (random == NULL) return;
	*(unsigned int*)(battleScene + REGION_OFFSET_2 + REGION_OFFSET_3) = GetRandomStateHi(random);
	*(unsigned int*)(battleScene + REGION_OFFSET_2 + REGION_OFFSET_4) = GetRandomStateLo(random);
}
