#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gConnectionTest_ov031_0224e60c;
extern "C" void RunConnectionTest_ov031_022192c0(void);
bool IsContextInactive(ProcessorContext* context);

// USA: func_ov031_02219238
extern "C" ARM void func_ov031_02219238(void) {
	if (*(int*)((char*)gConnectionTest_ov031_0224e60c + 0x1188) != 0) {
		if (IsContextInactive((ProcessorContext*)((char*)gConnectionTest_ov031_0224e60c + 0x111c)) == 0) {
			return;
		}
	}

	void* var0 = gConnectionTest_ov031_0224e60c;
	ProcessorContext* var1 = (ProcessorContext*)((char*)var0 + 0x111c);
	PopulateContext(var1, (unsigned int)RunConnectionTest_ov031_022192c0, (unsigned int)var0, (unsigned int)var0 + 0x1000, 0x1000, 0x10);

	MarkContextReadyAndSwitch((ProcessorContext*)((char*)gConnectionTest_ov031_0224e60c + 0x111c));
}
