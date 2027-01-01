#include <globaldefs.h>

extern "C" int CreateFreeSocketCommands_ov031_02205030(int);
extern "C" int CreateSocketFromSettings_ov031_02205364(void*);
extern void* gIPStackConfig_ov031_022496a4;
extern int gSharedSendSocketSettings_ov031_022496dc;

struct Struct_ov031_0224e1c0 {
	char unknown_0_[0xc];
	int pSharedSendSocket_c_;
};
extern Struct_ov031_0224e1c0 gIPStackYieldMilliseconds_ov031_0224e1c0;

// USA: CreateSocketCommandsAndSharedSendSocket_ov031_02204df8
extern "C" ARM int CreateSocketCommandsAndSharedSendSocket_ov031_02204df8(void) {
	int commandMemoryResult = CreateFreeSocketCommands_ov031_02205030(*(int*)((char*)gIPStackConfig_ov031_022496a4 + 0x20));
	if (commandMemoryResult >= 0) {
		gIPStackYieldMilliseconds_ov031_0224e1c0.pSharedSendSocket_c_ = CreateSocketFromSettings_ov031_02205364(&gSharedSendSocketSettings_ov031_022496dc);
	}
	return commandMemoryResult;
}
