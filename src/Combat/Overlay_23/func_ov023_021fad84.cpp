#include <globaldefs.h>

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" void* GetMenuObjectSpriteSet_ov023_021fad18(void* object);
extern "C" int FindFreeOBJIndices_ov023_021f6c90(void* objectList, int isSubScreen, int count);
extern "C" void* GetSpriteSetMetatile_ov023_021fa854(char* spriteSet, unsigned int metatileIndex);
extern "C" ARM void ReserveOBJIndices_ov023_021f6bec(void* objectList, int isSubScreen, unsigned int firstIndex, unsigned int count);

struct Struct_ov023_021fad84 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[4];
    unsigned int unknown_10_;
    char unknown_14_[8];
    unsigned int state_1c_;
    unsigned short spriteSetObjectId_20_;
    unsigned short unknown_22_;
    unsigned short unknown_24_;
    unsigned short confirmScriptEntryId_26_;
    unsigned int positionX_28_;
    unsigned int positionY_2c_;
    unsigned short touchOffsetX_30_;
    unsigned short touchOffsetY_32_;
    unsigned short touchWidth_34_;
    unsigned short touchHeight_36_;
    char paletteIndex_38_;
    char priority_39_;
#if defined(jpn)
    unsigned short pressCallbackIndex_3a_;
#else
    unsigned char isShortenedUnderWindow_3a_;
    char unknown_3b_[1];
#endif

    unsigned short touchCallbackIndex_3c_;
    unsigned short touchCallbackIndex_3e_;
    unsigned short touchCallbackIndex_40_;
    unsigned short longHoldCallbackIndex_42_;
#if defined(jpn)
    int oamShapeSize_44_;
    int oamShapeSizeUnderWindow_48_;
#else
    unsigned short oamCount_44_;
    unsigned short oamCountUnderWindow_46_;
#endif

    unsigned short longHoldTimer_48_;
    unsigned char isNudgedRight_4a_;
#if defined(jpn)

#else
    unsigned char isNudgedLeft_4b_;
#endif

};

// USA: InitMenuSprite_ov023_021fad84
extern "C" ARM int InitMenuSprite_ov023_021fad84(struct Struct_ov023_021fad84* menuSprite, void* menu, int id, int heapId, int spriteSetObjectId, int metatileIndex) {
    InitMenuObjectBase_ov023_021f6ed8(menuSprite);
    menuSprite->type_4_ = 1;
    menuSprite->id_6_ = id;
    menuSprite->heapId_8_ = heapId;
    menuSprite->unknown_a_ = 0;
    menuSprite->unknown_10_ = 0;
    menuSprite->state_1c_ = 2;
    menuSprite->spriteSetObjectId_20_ = spriteSetObjectId;
#if defined(jpn)
    menuSprite->oamShapeSize_44_ = -1;
    menuSprite->oamShapeSizeUnderWindow_48_ = -1;
#else
    menuSprite->isShortenedUnderWindow_3a_ = 1;
    menuSprite->oamCount_44_ = 0;
    menuSprite->oamCountUnderWindow_46_ = 0;
#endif


    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* spriteSetObject = FindMenuObjectById_ov023_021f6880(objectList, menuSprite->spriteSetObjectId_20_);
    if (spriteSetObject == NULL) {
        return 0;
    }

    void* spriteSet = GetMenuObjectSpriteSet_ov023_021fad18(spriteSetObject);
    unsigned char isSubScreen = *(unsigned char*)((char*)spriteSet + 0x50);
    *(unsigned short*)((char*)menuSprite + 0x22) = metatileIndex;
    void* metatile = GetSpriteSetMetatile_ov023_021fa854((char*)spriteSet, *(unsigned short*)((char*)menuSprite + 0x22));
    unsigned short numObjs = *(unsigned short*)metatile;

    int firstObjIndex = FindFreeOBJIndices_ov023_021f6c90(objectList, isSubScreen, numObjs);
    *(unsigned short*)((char*)menuSprite + 0x24) = firstObjIndex;
    ReserveOBJIndices_ov023_021f6bec(objectList, isSubScreen, *(unsigned short*)((char*)menuSprite + 0x24), numObjs);

    menuSprite->confirmScriptEntryId_26_ = 0;
    menuSprite->positionX_28_ = 0;
    menuSprite->positionY_2c_ = 0;
    menuSprite->touchOffsetX_30_ = menuSprite->touchOffsetY_32_ = menuSprite->touchWidth_34_ = menuSprite->touchHeight_36_ = 0;
    menuSprite->paletteIndex_38_ = -1;
    menuSprite->priority_39_ = -1;
#if defined(jpn)
    menuSprite->pressCallbackIndex_3a_ = 0;
    menuSprite->touchCallbackIndex_3c_ = 0;
#else
    menuSprite->touchCallbackIndex_3c_ = 0;
#endif

    menuSprite->touchCallbackIndex_3e_ = 0;
    menuSprite->touchCallbackIndex_40_ = 0;
#if defined(jpn)

#else
    menuSprite->longHoldCallbackIndex_42_ = 0;
#endif

    menuSprite->longHoldTimer_48_ = 0;
    menuSprite->isNudgedRight_4a_ = 0;
#if defined(jpn)

#else
    menuSprite->isNudgedLeft_4b_ = 0;
#endif

    return 1;
}
