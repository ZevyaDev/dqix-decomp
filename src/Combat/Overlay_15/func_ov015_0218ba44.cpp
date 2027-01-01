#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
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

struct Struct_02013fb4;
struct Struct_0201f040_2;

struct Struct_0201f040_3;

extern "C" void FreeViewerMenuTables_ov015_0218b828();
void* LoadFileIntoMemory(const char* path, void* buf, unsigned int* outLen);

extern int gCharacterViewerMenuPath_ov015_02193fc8;
extern void* gCharacterViewerMenuTables_ov015_02194560;
extern int gCharacterViewerMenuScriptOpcodes_ov015_02193fa0;

// USA: LoadViewerMenuTables_ov015_0218ba44
extern "C" ARM void LoadViewerMenuTables_ov015_0218ba44(void* menuTables, const char* filePath) {
    FreeViewerMenuTables_ov015_0218b828();
    BackgroundLoader::AddLockGlobal();

    unsigned int scriptSize;
    void* scriptData;
    if (filePath != 0) {
        scriptData = LoadFileIntoMemory(filePath, &g_fileScratchSpace, &scriptSize);
    } else {
        scriptData = LoadFileIntoMemory((const char*)&gCharacterViewerMenuPath_ov015_02193fc8, &g_fileScratchSpace, &scriptSize);
    }

    if (scriptData != 0) {
        gCharacterViewerMenuTables_ov015_02194560 = menuTables;

        struct Struct_0201f040 script;
        ((Script*)&script)->Initialize();
        ((Script*)&script)->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gCharacterViewerMenuScriptOpcodes_ov015_02193fa0);
        ((Script*)((struct Struct_0201f040_2*)&script))->Load((struct Struct_02013fb4*)scriptData, scriptSize);
        ((Script*)((struct Struct_0201f040_3*)&script))->Execute();
    }

    BackgroundLoader::RemoveLockGlobal();
}
