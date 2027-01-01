#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov024_021f6f10(void* arg0);
extern "C" void SetMenuObjectSpriteId_ov023_021fb27c(void*, int);

// USA: SetMenuObjectSpriteIdById_ov004_02165ea4
extern "C" ARM void* SetMenuObjectSpriteIdById_ov004_02165ea4(void* menu, int objectId, int spriteId) {
    void* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), objectId);
    if (object == NULL) object = NULL;
    else if (func_ov024_021f6f10(object) != 1) object = NULL;
    if (object == NULL) return NULL;
    SetMenuObjectSpriteId_ov023_021fb27c(object, spriteId);
    return object;
}
