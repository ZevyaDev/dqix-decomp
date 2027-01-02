#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
struct Struct_ov004_0215f6f4;
extern "C" struct Struct_ov004_0215f6f4* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void SetMenuWindowPalette_ov023_021f8944(struct Struct_ov004_0215f6f4* window, int menu, int palette, int isRedrawNeeded);

// USA: SetCurrentMenuWindowPalette_ov011_0218735c
extern "C" ARM int SetCurrentMenuWindowPalette_ov011_0218735c(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int palette = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8)) & 0xff;
    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov004_0215f6f4* window = FindMenuObjectById_ov023_021f6880(objectList, id);
    if (!window) return 0;
    if (func_ov023_021f6f10(window) != 6) return 0;
    SetMenuWindowPalette_ov023_021f8944(window, (int)(long)menu, palette, 1);
    return 1;
}
