#include <globaldefs.h>

struct Struct_ov015_0218b5c8 {
	int pLabel_0_;
	int pFileName_4_;
	unsigned short entryId_8_;
	unsigned char menuPage_a_;
	unsigned char nextMenuPage_b_;
};

struct Struct_ov015_0218b9d4 {
	Struct_ov015_0218b5c8* pEntries_0_;
	int unknown_4_;
	int entryCount_8_;
};

// USA: AppendViewerMenuEntry_ov015_0218b9d4
extern "C" ARM void AppendViewerMenuEntry_ov015_0218b9d4(struct Struct_ov015_0218b9d4* menuTables, struct Struct_ov015_0218b5c8* menuEntry) {
	int entryIndex = menuTables->entryCount_8_;
	Struct_ov015_0218b5c8* newEntry;
	menuTables->entryCount_8_ = entryIndex + 1;
	newEntry = menuTables->pEntries_0_ + entryIndex;
	newEntry->pLabel_0_ = menuEntry->pLabel_0_;
	newEntry->pFileName_4_ = menuEntry->pFileName_4_;
	newEntry->entryId_8_ = menuEntry->entryId_8_;
	newEntry->menuPage_a_ = menuEntry->menuPage_a_;
	newEntry->nextMenuPage_b_ = menuEntry->nextMenuPage_b_;
}
