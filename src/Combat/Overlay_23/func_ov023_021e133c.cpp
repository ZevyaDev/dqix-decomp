#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

struct Struct_ov023_021ffa34_3 {
	short idFilterCount_0_;
	int pIdFilter_4_;
	int pAllocator_8_;
	void* pSortList_c_;
};
extern struct Struct_ov023_021ffa34_3 gItemSortListScriptContext_ov023_021ffa34;
extern int gItemSortListScriptOpcodes_ov023_021fdc78;

// USA: LoadItemSortList_ov023_021e133c
extern "C" ARM void LoadItemSortList_ov023_021e133c(void* sortList, void* allocator, int scriptData, int scriptSize, int idFilter, short idFilterCount) {
	char script[0x430];
	if (scriptData != 0 && scriptSize != 0) {
		gItemSortListScriptContext_ov023_021ffa34.pSortList_c_ = sortList;
		gItemSortListScriptContext_ov023_021ffa34.pAllocator_8_ = (int)allocator;
		gItemSortListScriptContext_ov023_021ffa34.pIdFilter_4_ = idFilter;
		gItemSortListScriptContext_ov023_021ffa34.idFilterCount_0_ = idFilterCount;
		((Script*)((struct Struct_0201f040*)script))->Initialize();
		((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gItemSortListScriptOpcodes_ov023_021fdc78);
		((Script*)((struct Struct_0201f040_2*)script))->Load((struct Struct_02013fb4*)scriptData, scriptSize);
		((Script*)((struct Struct_0201f040_3*)script))->Execute();
	}
}
