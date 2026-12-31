#include <globaldefs.h>

extern "C" int CreateSocketFromSettings_ov031_02205364(void*);
extern int gConnectionSocketSettings_ov031_022496c4;
extern int gUDPSocketSettings_ov031_022496ac;

// USA: CreateSocket_ov031_022071d8
extern "C" ARM int CreateSocket_ov031_022071d8(int addressType, int socketKind) {
	if (socketKind == 1) return CreateSocketFromSettings_ov031_02205364(&gConnectionSocketSettings_ov031_022496c4);
	return CreateSocketFromSettings_ov031_02205364(&gUDPSocketSettings_ov031_022496ac);
}
