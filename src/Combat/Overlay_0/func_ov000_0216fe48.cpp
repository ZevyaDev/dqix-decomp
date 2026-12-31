#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov000_0216fe48 {
	int loadTaskId_0_;
	unsigned char unknown_4_[0x84 - 0x4];
	int messageCount_84_;
	unsigned char stringList_88_[0x18];
	unsigned char isLoaded_a0_;
	unsigned char hasStrings_a1_;
};

// USA: ResetActionMessages_ov000_0216fe48
extern "C" ARM void ResetActionMessages_ov000_0216fe48(struct Struct_ov000_0216fe48* actionMessages) {
	actionMessages->loadTaskId_0_ = -1;
	actionMessages->messageCount_84_ = 0;
	actionMessages->isLoaded_a0_ = 0;
	actionMessages->hasStrings_a1_ = 0;
	memset(actionMessages->stringList_88_, 0, 0x18);
}
