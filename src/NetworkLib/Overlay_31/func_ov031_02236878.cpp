#include <globaldefs.h>

extern "C" int func_020be7a8(void*, int, int);
extern void* gWifiSetupSoundWork_ov031_02290d00;

// USA: PlayWifiSetupSoundEffect_ov031_02236878
extern "C" ARM int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex) {
	return func_020be7a8((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x94, 0, soundEffectIndex);
}
