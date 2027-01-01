#include <globaldefs.h>
#include "NitroSDK/Graphics3D/RenderConfig.h"

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

extern "C" void SetItemInfoPanelShown_ov023_021dcd90(void* panel, int isShown);
extern "C" void CancelItemInfoLoads_ov006_02155508(void* krakPotMainScreen);

struct Struct_ov006_02155480 {
	char unknown_0_[0xe2];
	unsigned short flags_e2_;
};

struct Struct_ov006_02155480_2 {
	char unknown_0_[LOW_REGION(0x880, 0xa00)];
	Struct_ov006_02155480 unknown_a00_;
	char unknown_ae4_[0x1000 - (LOW_REGION(0x880, 0xa00) + sizeof(Struct_ov006_02155480))];
	char unknown_1000_[LOW_REGION(0xb9, 0x2bd)];
	unsigned char isBG0EnableRequested_12bd_;
};

// USA: ShowKrakPotFullScreen_ov006_02155480
extern "C" ARM void ShowKrakPotFullScreen_ov006_02155480(Struct_ov006_02155480_2* krakPotMainScreen) {
	krakPotMainScreen->isBG0EnableRequested_12bd_ = 1;
	*(unsigned int*)((char*)&g_nitro3DRenderConfig + 0xa0) = 0xbfff0000;

	volatile unsigned short* bgControl = (volatile unsigned short*)0x4000008;
	bgControl[0] = (bgControl[0] & ~3) | 2;
	bgControl[1] = (bgControl[1] & ~3);
	bgControl[2] = (bgControl[2] & ~3) | 1;

	krakPotMainScreen->unknown_a00_.flags_e2_ &= ~0x40;

	SetItemInfoPanelShown_ov023_021dcd90((char*)krakPotMainScreen + LOW_REGION(0x164, 0x2e4) + 0x800, 0);
	CancelItemInfoLoads_ov006_02155508(krakPotMainScreen);
}
