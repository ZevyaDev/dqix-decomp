#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02290cfc_2 { unsigned char* pSettings_0_; };
extern struct Struct_ov031_02290cfc_2 gConnectionSettings_ov031_02290cfc;

// USA: CopyEditedSSID_ov031_02235f0c
extern "C" ARM void CopyEditedSSID_ov031_02235f0c(void* outSSID) {
	VectorizedInvertedMemcpy(gConnectionSettings_ov031_02290cfc.pSettings_0_ + 0x440, outSSID, 0x20);
}
