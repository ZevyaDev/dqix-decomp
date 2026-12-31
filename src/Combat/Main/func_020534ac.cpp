#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif

#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/SPRSprite.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

struct GlobalFlags_02012de8;
extern "C" void* func_020d6c00(void);
extern "C" int func_02046708(struct GlobalFlags_02012de8* globalFlags, unsigned int mask);

struct Struct_020534ac_2;

struct Struct_020534ac;

struct TextureVRAMArea_0203d028;

extern "C" void QueueGestureFileLoads_0205308c(void* gameObject, int gestureId);

// USA: LoadGestureSprite_020534ac
extern "C" ARM void LoadGestureSprite_020534ac(char* partyMember) {
    int modelMemory;
    char* textureArenaBase;
    char* allocatorBase;
    void* backgroundLoader;
    void* gestureSprite;
    int fileData;
    int fileSize;

    if (func_02046708((struct GlobalFlags_02012de8*)func_020d6c00(), 2)) {
        return;
    }
    if (*(unsigned char*)(partyMember + (IS_JPN ? 0x179 : 0x185)) == 0) {
        return;
    }

    backgroundLoader = (void*)(int)BackgroundLoader::GetInstance();

    if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(*(int*)(partyMember + (IS_JPN ? 0x188 : 0x194)))) == 2) {
        ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(*(int*)(partyMember + (IS_JPN ? 0x188 : 0x194))), (void**)(&fileData), (unsigned int*)(&fileSize));
        if (fileData != 0) {
            modelMemory = *(int*)(partyMember + (IS_JPN ? 0x148 : 0x154));
            textureArenaBase = (char*)(modelMemory + 0x168);
            allocatorBase = (char*)(modelMemory + 0x154);
            ((TextureArena*)((struct TextureVRAMArea_0203d028*)(textureArenaBase + 0x400)))->Reset();
            ((TextureArena*)(textureArenaBase + 0x400))->Restore();
            gestureSprite = ((SafeAllocator*)(allocatorBase + 0x400))->Allocate(0x88);
            *(void**)(partyMember + (IS_JPN ? 0x184 : 0x190)) = gestureSprite;
            if (gestureSprite != NULL) {
                ((SPRSprite*)(gestureSprite))->Reset();
                *(unsigned char*)((char*)(*(void**)(partyMember + (IS_JPN ? 0x184 : 0x190))) + 0x84) |= 4;
                ((SPRSprite*)(*(void**)(partyMember + (IS_JPN ? 0x184 : 0x190))))->LoadFromSPR((const void*)(fileData), (SafeAllocator*)(allocatorBase + 0x400));
            }
            ((TextureArena*)(textureArenaBase + 0x400))->Save();
        }
    }

    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)(partyMember + (IS_JPN ? 0x188 : 0x194))));
    *(int*)(partyMember + (IS_JPN ? 0x188 : 0x194)) = -1;
    *(unsigned char*)(partyMember + (IS_JPN ? 0x179 : 0x185)) = 0;

    if (*(unsigned char*)(partyMember + (IS_JPN ? 0x17a : 0x186)) != 0) {
        signed char gestureIndex = *(signed char*)(partyMember + (IS_JPN ? 0x171 : 0x17d));
        char* nextGestureBytes = partyMember + (gestureIndex + 1);
        QueueGestureFileLoads_0205308c(partyMember, *(signed char*)(nextGestureBytes + 0x100 + (IS_JPN ? 0x6c : 0x78)));
        *(unsigned char*)(partyMember + (IS_JPN ? 0x17a : 0x186)) = 0;
    }
}
