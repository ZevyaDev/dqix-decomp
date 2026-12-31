#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov003_0215e5fc;
extern "C" void AllocateKeyGrids_ov003_0215e85c(struct Struct_ov003_0215e5fc* keyList, class SafeAllocator* allocator, int keyGridCapacity);

extern int gKeyListScriptContext_ov003_02180cb8;

// USA: func_ov003_0215e5fc
extern "C" ARM int func_ov003_0215e5fc(struct Struct_0201c1c8* arg0) {
	int var0 = ((Script::Parameter*)arg0)->ToInt();
	SafeAllocator* var1 = (SafeAllocator*)*(int*)&gKeyListScriptContext_ov003_02180cb8;
	struct Struct_ov003_0215e5fc* var2 = (struct Struct_ov003_0215e5fc*)*(int*)((char*)&gKeyListScriptContext_ov003_02180cb8 + 4);
	AllocateKeyGrids_ov003_0215e85c(var2, var1, (short)var0);
	return 1;
}
