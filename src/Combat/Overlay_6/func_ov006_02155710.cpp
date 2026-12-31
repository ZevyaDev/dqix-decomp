#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void RequestItemInfoPanelSpriteSet_ov023_021dd4cc(void* panel, int spriteSet);

// USA: RequestKrakPotItemInfo_ov006_02155710
extern "C" ARM void RequestKrakPotItemInfo_ov006_02155710(void* krakPotMainScreen, unsigned short ingredientId, unsigned char itemCategory) {
    void* backgroundLoader = BackgroundLoader::GetInstance();
    int loadTaskId = *(int*)((char*)krakPotMainScreen + R(0x954, 0xad4));
    if (loadTaskId >= 0) {
        ((BackgroundLoader*)backgroundLoader)->RemoveTask(loadTaskId);
        *(int*)((char*)krakPotMainScreen + R(0x954, 0xad4)) = -1;
    }
    *(int*)((char*)krakPotMainScreen + R(0x954, 0xad4)) = -1;
    *(unsigned char*)((char*)krakPotMainScreen + R(0x95e, 0xade)) = 0;

    unsigned short flags = *(unsigned short*)((char*)krakPotMainScreen + R(0x962, 0xae2));
    *(unsigned short*)((char*)krakPotMainScreen + R(0x962, 0xae2)) = flags | 2;
    RequestItemInfoPanelSpriteSet_ov023_021dd4cc((char*)krakPotMainScreen + R(0x964, 0xae4), 2);

    *(unsigned short*)((char*)krakPotMainScreen + R(0x10b4, 0x12b8)) = ingredientId;
    *(unsigned char*)((char*)krakPotMainScreen + R(0x10b6, 0x12ba)) = itemCategory;

    unsigned short flagsWithRequest = *(unsigned short*)((char*)krakPotMainScreen + R(0x962, 0xae2));
    *(unsigned short*)((char*)krakPotMainScreen + R(0x962, 0xae2)) = flagsWithRequest & ~1;

    int bgLoadTaskId = *(int*)((char*)krakPotMainScreen + R(0x958, 0xad8));
    if (bgLoadTaskId >= 0) {
        ((BackgroundLoader*)backgroundLoader)->RemoveTask(bgLoadTaskId);
        *(int*)((char*)krakPotMainScreen + R(0x958, 0xad8)) = -1;
    }
    *(int*)((char*)krakPotMainScreen + R(0x958, 0xad8)) = -1;
    *(unsigned char*)((char*)krakPotMainScreen + R(0x95f, 0xadf)) = 0;
}
