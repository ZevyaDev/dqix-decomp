#include <globaldefs.h>

struct Struct_ov031_0223b560 { unsigned char unknown_0_[0xe4]; unsigned short lockOwnerID_e4_; };
struct Struct_ov031_02290d24_2 { struct Struct_ov031_0223b560* pUtilityArchive_0_; };
extern struct Struct_ov031_02290d24_2 gUtilityArchive_ov031_02290d24;

void NitroVM_Command_AcquireCardReadResources(unsigned short);
void NitroVM_Command_ReleaseCardReadResources(unsigned short);

// USA: func_ov031_0223b560
extern "C" ARM int func_ov031_0223b560(void* arg0, int arg1) {
	switch (arg1) {
	case 9:
		NitroVM_Command_AcquireCardReadResources(gUtilityArchive_ov031_02290d24.pUtilityArchive_0_->lockOwnerID_e4_);
		return 0;
	case 0xa:
		NitroVM_Command_ReleaseCardReadResources(gUtilityArchive_ov031_02290d24.pUtilityArchive_0_->lockOwnerID_e4_);
		return 0;
	case 1:
		return 4;
	default:
		return 8;
	}
}
