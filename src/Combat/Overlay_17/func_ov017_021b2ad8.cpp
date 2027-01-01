#include <globaldefs.h>
#include "Resource/Brightness.h"

#if defined(jpn)
enum { Enum_ov017_021b2ad8_1060 = 0x444 };
#else
enum { Enum_ov017_021b2ad8_1060 = 0x424 };
#endif

extern "C" ARM void* GetZone3D_02012fe4(void);

struct Struct_ov017_021b2ad8 {
	unsigned char unknown_0_[8];
	int state_8_;
	unsigned char unknown_c_[0x38 - 0xc];
	int flags_38_;
};

// USA: FinishMenuZoneReload_ov017_021b2ad8
extern "C" ARM int FinishMenuZoneReload_ov017_021b2ad8(Struct_ov017_021b2ad8* menuTask) {
	if (*(int*)((char*)GetZone3D_02012fe4() + Enum_ov017_021b2ad8_1060) != 0) {
		return menuTask->state_8_;
	}
	int gameResources = (int)GetGameResources();
	ClearFlags04((GameResources*)gameResources, 2);
	menuTask->flags_38_ &= ~1;
	return 3;
}
