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
extern "C" int func_ov023_021f6f10(void* arg0);

struct Struct_ov004_0215de9c;
extern "C" void SetMenuSpriteTouchRect_ov023_021fb25c(Struct_ov004_0215de9c*, unsigned int, unsigned int, unsigned int, int);

// USA: SetCurrentMenuSpriteTouchRect_ov011_02187570
extern "C" ARM int SetCurrentMenuSpriteTouchRect_ov011_02187570(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int touchOffsetX = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int touchOffsetY = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    int touchWidth = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x18));
    int touchHeight = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x20));
    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov004_0215de9c* menuSprite = (struct Struct_ov004_0215de9c*)FindMenuObjectById_ov023_021f6880(objectList, id);
    if (!menuSprite) return 1;
    if (func_ov023_021f6f10(menuSprite) != 1) return 1;
    SetMenuSpriteTouchRect_ov023_021fb25c(menuSprite, touchOffsetX, touchOffsetY, touchWidth, touchHeight);
    return 1;
}
