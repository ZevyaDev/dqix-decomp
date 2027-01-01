#include <globaldefs.h>

// USA: SetSettingsTransferCompletePageBGPriorities_ov031_02229a0c
extern "C" ARM void SetSettingsTransferCompletePageBGPriorities_ov031_02229a0c(void) {
	volatile unsigned short* bg0Control = (volatile unsigned short*)0x4000008;
	volatile unsigned short* subBGControl = (volatile unsigned short*)0x4001008;
	volatile unsigned short* bgControl = (volatile unsigned short*)0x400000a;
	*subBGControl = (*subBGControl & ~3) | 3;
	*(subBGControl + 1) = (*(subBGControl + 1) & ~3) | 3;
	*bg0Control = (*bg0Control & ~3) | 3;
	*bgControl = (*bgControl & ~3) | 3;
	*(bgControl + 1) = (*(bgControl + 1) & ~3) | 3;
}
