#include <globaldefs.h>

struct Struct_ov014_021842a0 {
	short id_0_;
	char unknown_2_[0x16];
};

struct Struct_ov014_021842a0_2 {
	char unknown_0_[8];
	struct Struct_ov014_021842a0* pGroups_8_;
	char unknown_c_[8];
	unsigned short groupCount_14_;
};

// USA: FindLayoutGroup_ov014_021842a0
extern "C" ARM struct Struct_ov014_021842a0* FindLayoutGroup_ov014_021842a0(struct Struct_ov014_021842a0_2* layout, short groupId) {
	struct Struct_ov014_021842a0* groups = layout->pGroups_8_;
	if (groups == 0) return 0;
	unsigned short groupCount = layout->groupCount_14_;
	if (groupCount == 0) return 0;
	for (unsigned short i = 0; i < groupCount; i++) {
		short id = groups[i].id_0_;
		if (id == groupId) return &groups[i];
	}
	return 0;
}
