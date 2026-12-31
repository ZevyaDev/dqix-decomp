#include <globaldefs.h>

struct Struct_ov023_021dad78 { int pEntries_0_; short entryCapacity_4_; short entryCount_6_; };

// USA: ClearEquipItemTable_ov023_021dad78
extern "C" ARM void ClearEquipItemTable_ov023_021dad78(struct Struct_ov023_021dad78* equipItemTable) {
	equipItemTable->pEntries_0_ = 0;
	equipItemTable->entryCapacity_4_ = 0;
	equipItemTable->entryCount_6_ = 0;
}
