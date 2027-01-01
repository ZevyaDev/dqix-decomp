#include <globaldefs.h>
#if defined(jpn)
#define data_020f1b97 data_020f1d0f
#endif
#include "Filesystem/BackgroundLoader.h"
#include "Resource/Script.h"
#include "Filesystem/FileIO.h"

struct Struct_0201f040 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
    int unknown_24_;
    int unknown_28_;
    char unknown_2c_[0x400];
    unsigned char unknown_42c_;
};

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

#if defined(jpn)
void* LoadFileIntoMemory(const char*, void*, unsigned int*);
#else
#endif

struct Struct_02109fe0_3 { void* pAllocator_0_; void* pDestinationList_4_; };
extern struct Struct_02109fe0_3 gTeleportDestinationScriptContext_02109fe0;

extern int data_020f1b97;
extern int gTeleportDestinationFileName_020f1baa;
extern int gTeleportDestinationScriptOpcodes_020f1b6c;

// USA: LoadTeleportDestinationList_020a818c
extern "C" ARM void LoadTeleportDestinationList_020a818c(void* destinationList, void* allocator) {
    BackgroundLoader::AddLockGlobal();
    int fileSize = 0;
    #if defined(jpn)
    void* fileData = LoadFileIntoMemory((const char*)&data_020f1b97, g_fileScratchSpace, (unsigned int*)&fileSize);
#else
    void* fileData = ExtractFileFromGP2((const char*)((const char*)&data_020f1b97), (const char*)((const char*)&gTeleportDestinationFileName_020f1baa), (unsigned int*)((unsigned int*)&fileSize));
#endif
    if (fileData != 0) {
        struct Struct_0201f040 script;
        gTeleportDestinationScriptContext_02109fe0.pAllocator_0_ = allocator;
        gTeleportDestinationScriptContext_02109fe0.pDestinationList_4_ = destinationList;
        ((Script*)&script)->Initialize();
        ((Script*)&script)->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gTeleportDestinationScriptOpcodes_020f1b6c);
        ((Script*)((struct Struct_0201f040_2*)&script))->Load((struct Struct_02013fb4*)fileData, fileSize);
        ((Script*)((struct Struct_0201f040_3*)&script))->Execute();
    }
    BackgroundLoader::RemoveLockGlobal();
}
