#include <globaldefs.h>

struct Struct_ov023_021ed7e0 {
	unsigned int unknown_0_0_ : 10;
	unsigned int isFullyRecorded_1_2_ : 1;
	unsigned int firstDropCount_1_3_ : 7;
	unsigned int secondDropCount_2_2_ : 7;
	unsigned int unknown_3_1_ : 7;
};

// USA: ClearDefeatedMonsterListEntry_ov023_021ed7e0
extern "C" ARM void ClearDefeatedMonsterListEntry_ov023_021ed7e0(struct Struct_ov023_021ed7e0* listEntry) {
	listEntry->unknown_0_0_ = 0;
	listEntry->isFullyRecorded_1_2_ = 0;
	listEntry->firstDropCount_1_3_ = 0;
	listEntry->secondDropCount_2_2_ = 0;
}
