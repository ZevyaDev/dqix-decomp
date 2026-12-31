#include <globaldefs.h>

struct Struct_020bc158;
extern "C" void func_020bc158(Struct_020bc158*, unsigned char);
extern void* gWifiSetupSoundWork_ov031_02290d00;

// USA: SetWifiSetupSoundEffectVolume_ov031_0223689c
extern "C" ARM void SetWifiSetupSoundEffectVolume_ov031_0223689c(unsigned char volume) {
	func_020bc158((Struct_020bc158*)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x94), volume);
}
