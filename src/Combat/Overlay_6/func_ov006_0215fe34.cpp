#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0203be4c func_0203b8a4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

struct Struct_02075cdc;
extern "C" void InitOBJSPRSprite_02075cdc(struct Struct_02075cdc* sprite);
extern "C" void* func_0203bd08(void);
extern "C" void* func_0203be4c(void);
struct ItemData_02015ef4_4;
extern "C" unsigned short GetItemGraphicNumber_020de234(struct ItemData_02015ef4_4* item, int gender);

extern char gItemSpritePathFormat_ov006_02160360[];

// USA: StartKrakPotItemSpriteLoad_ov006_0215fe34
extern "C" ARM void StartKrakPotItemSpriteLoad_ov006_0215fe34(char* menu, struct ItemData_02015ef4_4* item) {
    if (item == NULL) {
        return;
    }

    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();

    InitOBJSPRSprite_02075cdc((struct Struct_02075cdc*)(menu + 0x3b8));
    *(int*)(menu + 0x3f4) = 5;
    *(unsigned char*)(menu + 0x416) = 1;

    func_0203bd08();
    void* subOAMBuffer = func_0203be4c();
    *(char**)(menu + 0x3cc) = (char*)subOAMBuffer + 0x1b8;

    *(int*)(menu + 0x3f0) = 0x10000;
    *(int*)(menu + 0x3f8) = 0;

    unsigned short graphicNumber = GetItemGraphicNumber_020de234(item, 0);

    unsigned int graphicBits = *(unsigned int*)((char*)item + 0x10);
    int fileNameLetter = (graphicBits << 4) >> 0x18;

    char path[0x40];
    sprintf(path, gItemSpritePathFormat_ov006_02160360, fileNameLetter, graphicNumber);

    int taskId = backgroundLoader->QueueLoadFile((const char*)path, (SafeAllocator*)0);
    *(int*)(menu + 0x428) = taskId;
}
