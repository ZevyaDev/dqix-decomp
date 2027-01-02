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
extern "C" void SetMenuSpritePaletteIndex_ov023_021fb274(void*, int);

// USA: SetCurrentMenuSpritePaletteIndex_ov011_02187c0c
extern "C" ARM int SetCurrentMenuSpritePaletteIndex_ov011_02187c0c(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    char paletteIndex = (char)func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    void* menuSprite = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!menuSprite) return 0;
    if (func_ov023_021f6f10(menuSprite) != 1) return 0;
    SetMenuSpritePaletteIndex_ov023_021fb274(menuSprite, paletteIndex);
    return 1;
}
