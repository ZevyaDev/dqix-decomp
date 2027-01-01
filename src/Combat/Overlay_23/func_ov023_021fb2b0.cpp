#include <globaldefs.h>

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void** objectList, int id);
extern "C" void* GetMenuObjectSpriteSet_ov023_021fad18(void* object);
extern "C" int FindFreeOBJIndices_ov023_021f6c90(void* objectList, int isSubScreen, int count);
extern "C" ARM void ReserveOBJIndices_ov023_021f6bec(void* objectList, int isSubScreen, unsigned int firstIndex, unsigned int count);

// USA: InitMenuAnimatedSprite_ov023_021fb2b0
extern "C" ARM int InitMenuAnimatedSprite_ov023_021fb2b0(void* menuAnimatedSprite, void* menu, unsigned short id, unsigned short heapId, unsigned int spriteSetObjectId, unsigned int spriteId) {
    InitMenuObjectBase_ov023_021f6ed8(menuAnimatedSprite);
    *(unsigned short*)((char*)menuAnimatedSprite + 0x4) = 0xb;
    *(unsigned short*)((char*)menuAnimatedSprite + 0x6) = id;
    *(unsigned short*)((char*)menuAnimatedSprite + 0x8) = heapId;
    *(unsigned short*)((char*)menuAnimatedSprite + 0xa) = 0;
    *(unsigned int*)((char*)menuAnimatedSprite + 0x10) = 0;
    *(unsigned int*)((char*)menuAnimatedSprite + 0x1c) = 2;
    *(unsigned short*)((char*)menuAnimatedSprite + 0x20) = spriteSetObjectId;
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* spriteSetObject = FindMenuObjectById_ov023_021f6880((void**)objectList, *(unsigned short*)((char*)menuAnimatedSprite + 0x20));
    if (spriteSetObject == 0) return 0;
    void* spriteSet = GetMenuObjectSpriteSet_ov023_021fad18(spriteSetObject);
    unsigned char isSubScreen = *(unsigned char*)((char*)spriteSet + 0x50);
    *(unsigned short*)((char*)menuAnimatedSprite + 0x22) = spriteId;
    int firstObjIndex = FindFreeOBJIndices_ov023_021f6c90(objectList, isSubScreen, 1);
    *(unsigned short*)((char*)menuAnimatedSprite + 0x24) = firstObjIndex;
    ReserveOBJIndices_ov023_021f6bec(objectList, isSubScreen, *(unsigned short*)((char*)menuAnimatedSprite + 0x24), 1);
    *(unsigned short*)((char*)menuAnimatedSprite + 0x26) = 0;
    *(unsigned short*)((char*)menuAnimatedSprite + 0x28) = 0;
    *(unsigned short*)((char*)menuAnimatedSprite + 0x2a) = 0;
    return 1;
}
