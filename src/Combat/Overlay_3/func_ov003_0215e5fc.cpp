#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov003_0215e5fc;
extern "C" void AllocateKeyGrids_ov003_0215e85c(struct Struct_ov003_0215e5fc* keyList, class SafeAllocator* allocator, int keyGridCapacity);

extern int gKeyListScriptContext_ov003_02180cb8;

// USA: RunAllocateKeyGridsCommand_ov003_0215e5fc
extern "C" ARM int RunAllocateKeyGridsCommand_ov003_0215e5fc(struct Struct_0201c1c8* params) {
	int keyGridCapacity = ((Script::Parameter*)params)->ToInt();
	SafeAllocator* allocator = (SafeAllocator*)*(int*)&gKeyListScriptContext_ov003_02180cb8;
	struct Struct_ov003_0215e5fc* keyList = (struct Struct_ov003_0215e5fc*)*(int*)((char*)&gKeyListScriptContext_ov003_02180cb8 + 4);
	AllocateKeyGrids_ov003_0215e85c(keyList, allocator, (short)keyGridCapacity);
	return 1;
}
