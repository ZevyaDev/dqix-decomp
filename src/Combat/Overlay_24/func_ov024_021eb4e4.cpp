#include <globaldefs.h>

struct Struct_ov024_021da9e0_4 {
	char unknown_0_[0x48];
	int pRecordedTargets_48_[8];
};

// USA: RecordActionTarget_ov024_021eb4e4
extern "C" ARM void RecordActionTarget_ov024_021eb4e4(struct Struct_ov024_021da9e0_4* actionRunner, int target) {
	for (int i = 0; i < 8; i++) {
		if (actionRunner->pRecordedTargets_48_[i] == 0) {
			actionRunner->pRecordedTargets_48_[i] = target;
			return;
		}
	}
}
