#include <globaldefs.h>

extern "C" void ReferenceLibraryTag_02000b9c(int);
extern "C" void StartIPStackFromConfig_ov031_02204e38(void);
extern "C" int CreateSocketCommandsAndSharedSendSocket_ov031_02204df8(void);
extern void* gIPStackConfig_ov031_022496a4;

// USA: StartIPStackAndSocketsIfNotStarted_ov031_02204dbc
extern "C" ARM int StartIPStackAndSocketsIfNotStarted_ov031_02204dbc(void* stackConfig) {
	ReferenceLibraryTag_02000b9c(0x2000c1c);
	if (gIPStackConfig_ov031_022496a4 != NULL) {
		return 0;
	}
	gIPStackConfig_ov031_022496a4 = stackConfig;
	StartIPStackFromConfig_ov031_02204e38();
	return CreateSocketCommandsAndSharedSendSocket_ov031_02204df8();
}
