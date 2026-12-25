#include <globaldefs.h>

extern "C" int GetAccessPointBSSID_ov031_0220f040(void);

// USA: func_ov031_02205018
extern "C" ARM int func_ov031_02205018(void) {
	return GetAccessPointBSSID_ov031_0220f040() != 0;
}
