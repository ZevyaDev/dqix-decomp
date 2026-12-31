#include <globaldefs.h>
#include "Graphics/TextureArena.h"

extern "C" void ResetEffectLoader_020dbebc(void* effectLoader);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int IsQuestersRestZone_020981e4(int questersRest, int zoneId);
struct TextureVRAMArea_0203d028;

#if defined(jpn)
static const int kLogOffset=0x41e8, kIdOffset=0x860, kInternalOffset=0x27c;
#else
static const int kLogOffset=0x4498, kIdOffset=0x840, kInternalOffset=0x2cc;
#endif

// USA: UnloadMiniMedalEffect_ov017_0218d5c8
#pragma optimize_for_size off
extern "C" ARM void UnloadMiniMedalEffect_ov017_0218d5c8(unsigned char* gameResources) {
	int* effectLoader = *(int**)(gameResources + kLogOffset);
	if (effectLoader != NULL) {
		ResetEffectLoader_020dbebc(effectLoader);
	}
	unsigned char* zone = (unsigned char*)GetZone3D_02012fe4();
	unsigned short zoneId = *(unsigned short*)zone;
	int isInQuestersRest = IsQuestersRestZone_020981e4((int)(zone + kIdOffset), zoneId);
	unsigned char* textureArena = gameResources + kInternalOffset;
	if (isInQuestersRest != 0) {
		textureArena = textureArena + 0x930;
	} else {
		textureArena = textureArena + 0xc40;
	}
	((TextureArena*)((struct TextureVRAMArea_0203d028*)textureArena))->Reset();
	*(int*)(gameResources + kLogOffset) = 0;
}
