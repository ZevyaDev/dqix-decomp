#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov003_0215e4e4;
extern "C" void AllocateKeys_ov003_0215e750(struct Struct_ov003_0215e4e4* keyList, SafeAllocator* allocator, int keyCapacity);

extern int gKeyListScriptContext_ov003_02180cb8;

// USA: RunAllocateKeysCommand_ov003_0215e4e4
extern "C" ARM int RunAllocateKeysCommand_ov003_0215e4e4(struct Struct_0201c1c8* params) {
	int keyCapacity = ((Script::Parameter*)params)->ToInt();
	SafeAllocator* allocator = (SafeAllocator*)*(int*)&gKeyListScriptContext_ov003_02180cb8;
	struct Struct_ov003_0215e4e4* keyList = (struct Struct_ov003_0215e4e4*)*(int*)((char*)&gKeyListScriptContext_ov003_02180cb8 + 4);
	AllocateKeys_ov003_0215e750(keyList, allocator, (short)keyCapacity);
	return 1;
}
