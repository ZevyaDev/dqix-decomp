#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(ScriptValue_ov011_02184c30*);
struct Struct_ov011_02184c4c;
extern "C" float GetScriptValueAsFloat_ov011_02184c4c(Struct_ov011_02184c4c*);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_02186650 { char unknown_0_[0xc8]; void (*pSetCursorOffset_c8_)(void*, int*); };
struct Struct_ov011_02186650_2 { struct Struct_ov011_02186650* pVtable_0_; };
extern "C" struct Struct_ov011_02186650_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuObjectCursorOffset_ov011_02186650
extern "C" ARM int SetCurrentMenuObjectCursorOffset_ov011_02186650(ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int cursorOffset[3];
    cursorOffset[0] = (int)(4096.0f * GetScriptValueAsFloat_ov011_02184c4c((Struct_ov011_02184c4c*)((char*)params + 8)));
    cursorOffset[1] = (int)(4096.0f * GetScriptValueAsFloat_ov011_02184c4c((Struct_ov011_02184c4c*)((char*)params + 0x10)));
    cursorOffset[2] = 0;
    struct Struct_ov011_02186650_2* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8((void*)GetCurrentMenu_ov017_021b2164()), id);
    if (!object) return 0;
    object->pVtable_0_->pSetCursorOffset_c8_(object, cursorOffset);
    return 1;
}
