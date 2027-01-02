#include <globaldefs.h>

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned short);

// USA: SetScriptRefToCurrentZoneId_ov023_021ea958
extern "C" ARM int SetScriptRefToCurrentZoneId_ov023_021ea958(void* scriptRef) {
	void* zone = GetZone3D_02012fe4();
	unsigned short zoneId = *(unsigned short*)zone;
	SetScriptRefInt_ov017_021d6134(scriptRef, zoneId);
	return 1;
}
