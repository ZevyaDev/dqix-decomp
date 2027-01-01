#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"


struct Metatile_02043368_2;


struct Struct_020534ac;

struct PacEntry_02020cb8_4;

struct PacEntry_02020aec;


// USA: LoadProfileMenuSubScreenSprites_ov012_021862fc
extern "C" ARM void LoadProfileMenuSubScreenSprites_ov012_021862fc(char* profileMenu) {
    int loader = (int)BackgroundLoader::GetInstance();

    for (int i = 0; i < 3; i++) {
        ((OBJSpriteSet::Metatile*)((struct Metatile_02043368_2*)(*(char**)(profileMenu + 0x1000 + 0x36c) + i * 0x28)))->Reset();
    }

    ((OBJSpriteSet*)(*(char**)(profileMenu + 0x1000 + 0x368)))->Reset();

    *(unsigned char*)(*(char**)(profileMenu + 0x1000 + 0x368) + 0x50) = 1;

    char* spriteSet = *(char**)(profileMenu + 0x1000 + 0x368);
    *(int*)(spriteSet + 0x40) = *(int*)(profileMenu + 0x1000 + 0x36c);
    *(short*)(spriteSet + 0x4c) = 3;

    void* fileName;
    int pacData;
    int pacSize;
    int fileSize;
    ((BackgroundLoader*)((struct Struct_020534ac*)loader))->GetLoadedFileByID((int)(*(int*)(profileMenu + 0x1000 + 0x394)), (void**)(&pacData), (unsigned int*)(&pacSize));

    int fileCount = GetNumFilesInPAC((const void*)((struct PacEntry_02020cb8_4*)pacData));
    ((SafeAllocator*)(profileMenu + 0x98))->Reset();

    for (int i = 0; i < fileCount; i++) {
        void* fileData = GetFileInPACByIndex((void*)((struct PacEntry_02020aec*)pacData), i, (const char**)(&fileName), (unsigned int*)(&fileSize));
        ((OBJSpriteSet*)(*(char**)(profileMenu + 0x1000 + 0x368)))->LoadFromNitroFile((void*)(fileData), fileSize, (SafeAllocator*)(profileMenu + 0x98));
    }

    ((BackgroundLoader*)(loader))->RemoveTask((int)(*(int*)(profileMenu + 0x1000 + 0x394)));
    *(int*)(profileMenu + 0x1000 + 0x394) = -1;
}
