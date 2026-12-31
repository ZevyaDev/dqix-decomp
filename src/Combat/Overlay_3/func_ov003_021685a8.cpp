#include <globaldefs.h>

struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);

#if defined(jpn)
enum { Enum_ov003_021685a8_1260 = 0x4e8, Enum_ov003_021685a8_228 = 0xe0 };
#else
enum { Enum_ov003_021685a8_1260 = 0x4ec, Enum_ov003_021685a8_228 = 0xe4 };
#endif
struct Struct_ov003_021685a8 { char unknown_0_[Enum_ov003_021685a8_1260]; unsigned char state_4ec_; };

// USA: CopyBankWindowsToVRAM_ov003_021685a8
extern "C" ARM void CopyBankWindowsToVRAM_ov003_021685a8(struct Struct_ov003_021685a8* bank) {
	if (bank->state_4ec_ == 0) return;
	CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)((char*)bank + Enum_ov003_021685a8_228));
}
