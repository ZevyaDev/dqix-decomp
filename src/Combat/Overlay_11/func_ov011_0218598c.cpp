#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

struct Struct_ov011_02184c4c;
extern "C" float GetScriptValueAsFloat_ov011_02184c4c(struct Struct_ov011_02184c4c* value);

extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int InitMenuTextLabel_ov023_021f89f4(void* label, void* menu, int id, int heapId, int windowId, int stringListId, int stringId, int x, int y, int fontSize, int colorIndex);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern char gTextLabelMenuObjectVtable_ov023_021fe708;

struct Struct_ov011_0218598c { void* pVtable_0_; char unknown_4_[0x50 - 4]; };

// USA: AddCurrentMenuTextLabel_ov011_0218598c
extern "C" ARM int AddCurrentMenuTextLabel_ov011_0218598c(char* params) {
    int id = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)params);
    int heapId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 8));
    int windowId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x10));
    int stringListId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x18));
    int stringId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x20));
    int x = (int)GetScriptValueAsFloat_ov011_02184c4c((struct Struct_ov011_02184c4c*)(params + 0x28));
    int y = (int)GetScriptValueAsFloat_ov011_02184c4c((struct Struct_ov011_02184c4c*)(params + 0x30));
    int fontSize = (int)GetScriptValueAsFloat_ov011_02184c4c((struct Struct_ov011_02184c4c*)(params + 0x38));
    int colorIndex = (int)GetScriptValueAsFloat_ov011_02184c4c((struct Struct_ov011_02184c4c*)(params + 0x40));

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (heap == 0) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x50);
    if (object == 0) return 0;

    struct Struct_ov011_0218598c objectTemplate;
    objectTemplate.pVtable_0_ = &gTextLabelMenuObjectVtable_ov023_021fe708;
    memcpy(object, &objectTemplate, sizeof(Struct_ov011_0218598c));

    if (InitMenuTextLabel_ov023_021f89f4(object, menu, id, heapId, windowId, stringListId, stringId, x, y, fontSize, colorIndex) == 0) return 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)objectList, (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
