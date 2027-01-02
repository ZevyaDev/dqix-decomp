#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* func_ov011_021845f8(unsigned char* arg0, unsigned int arg1);

struct Struct_ov011_021844a4;
extern "C" int AllocateMenuCharacterData_ov011_021844a4(struct Struct_ov011_021844a4* menu, void* heapId, unsigned int characterDataSize);

// USA: AllocateCurrentMenuCharacterData_ov011_02186fc8
extern "C" ARM int AllocateCurrentMenuCharacterData_ov011_02186fc8(struct ScriptValue_ov011_02184c30* params) {
    int heapId = func_ov011_02184c30(params);
    void* menu = GetCurrentMenu_ov017_021b2164();
    if (func_ov011_021845f8((unsigned char*)menu, heapId) == 0) return 0;
    int var2 = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int var3 = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    return AllocateMenuCharacterData_ov011_021844a4((struct Struct_ov011_021844a4*)menu, (void*)heapId, (var2 * var3) << 5) == 0;
}
