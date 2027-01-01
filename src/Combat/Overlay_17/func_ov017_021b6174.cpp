#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif



extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0205ec34(void);
extern "C" void BreakPotOrBarrel_02017098(void* zone, int index);
struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
extern "C" struct ActiveZone_020fdd44* FindActiveZone_02028bd0(struct ActiveZone_020fdd44* zones, int zoneId);
struct Struct_02028c14;
extern "C" void MarkActiveZonePotOrBarrelBroken_02028c14(struct Struct_02028c14* activeZone, int potOrBarrelIndex);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);

// USA: SetPotOrBarrelBrokenAndLooted_ov017_021b6174
extern "C" ARM void SetPotOrBarrelBrokenAndLooted_ov017_021b6174(int zoneId, int potOrBarrelIndex, int containerId) {
	void* zone = GetZone3D_02012fe4();
	void* flagManager = func_0205ec34();
	unsigned short currentZoneId = *(unsigned short*)zone;
	if (zoneId == currentZoneId) {
		BreakPotOrBarrel_02017098(zone, potOrBarrelIndex);
	}
	struct ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(GetActiveZones_02027ca4(), zoneId);
	if (activeZone != NULL) {
		MarkActiveZonePotOrBarrelBroken_02028c14((struct Struct_02028c14*)activeZone, potOrBarrelIndex);
	}
	SetFlag_0206df6c(flagManager, (unsigned char*)flagManager + 0x8c, containerId + 0x9e + 0x700, 1);
}
