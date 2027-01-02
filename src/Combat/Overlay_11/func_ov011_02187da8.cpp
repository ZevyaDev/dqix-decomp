#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
struct Struct_ov011_02187da8;
extern "C" void SetMenuSpritePriority_ov023_021fb284(Struct_ov011_02187da8*, int);

// USA: SetCurrentMenuSpritePriority_ov011_02187da8
extern "C" ARM int SetCurrentMenuSpritePriority_ov011_02187da8(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int priority = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    void* menuSprite = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!menuSprite) return 0;
    if (func_ov023_021f6f10(menuSprite) != 1) return 0;
    SetMenuSpritePriority_ov023_021fb284((Struct_ov011_02187da8*)menuSprite, (char)priority);
    return 1;
}
