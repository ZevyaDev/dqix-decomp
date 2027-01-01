#include <globaldefs.h>
extern unsigned char g_fileScratchSpace[0x30000];
#if defined(jpn)
#define func_02079808 func_0207a6fc
#endif
#include "Filesystem/GPC.h"
#include "Filesystem/FileIO.h"
#include "GameState/GameState.h"
#include "Resource/ActionDataTables.h"

#if defined(jpn)
#define data_020f0e28 data_020f0eee
#endif

extern "C" {
    void __clear(void*, unsigned int);
}

struct Struct_02000c9c_8;
extern "C" int func_0200fb08(Struct_02000c9c_8*);

struct Struct_02079808;
extern "C" void* InitGPCReadPair_02079a3c(void* readPair);

extern const char gBattleActionDataPath_020f0e02[];
extern const char gBattleActionDataFileName_020f0e17[];
extern const char data_020f0e28[];

#pragma opt_propagation off
#if defined(jpn)
// JPN: LoadBattleActionTables_02079cf8
extern "C" ARM void LoadBattleActionTables_02079cf8(ActionTables_02108e10* actionTables, SafeAllocator* allocator) {
#else
// USA: LoadBattleActionTables_02079cf8
extern "C" ARM void LoadBattleActionTables_02079cf8(ActionTables_02108e10* actionTables, SafeAllocator* allocator, SafeAllocator* stringsAllocator) {
#endif
    unsigned int headerSize;
    unsigned char* scratchSpace;
    scratchSpace = g_fileScratchSpace;
    int remainingSize = sizeof(g_fileScratchSpace);
    GPCReadPair readPair;
    InitGPCReadPair_02079a3c(&readPair);

    unsigned int decompressedLength;

    const char* gpcFilePath = gBattleActionDataPath_020f0e02;
    bool isLoaded = LoadAndDecompressGPCHeaderAndInnerFileInfo(&readPair.pGPCFile, &readPair.machine, gpcFilePath, scratchSpace, &decompressedLength, remainingSize, false, NULL);
    if (isLoaded) {
        unsigned int fileSize = 0;
        headerSize = decompressedLength;
        remainingSize -= headerSize;
#if defined(jpn)
        DecompressFileFromGPCByName(&readPair.pGPCFile, &readPair.machine, scratchSpace + headerSize, &fileSize, remainingSize, gBattleActionDataFileName_020f0e17);

        LoadActionTable_02079a58(&actionTables->battleActionTable_c_, allocator, scratchSpace + headerSize,
            func_02079808, 0);
#else
        GameState* gameState = GameState::GetInstance();
        char fileName[0x20];
        __clear(fileName, sizeof(fileName));

        int language = func_0200fb08((Struct_02000c9c_8*)gameState);
        StringReplaceLanguageTag(gBattleActionDataFileName_020f0e17, fileName, language);

        DecompressFileFromGPCByName(&readPair.pGPCFile, &readPair.machine, scratchSpace + headerSize, &fileSize, remainingSize, fileName);

        LoadActionTable_02079a58(&actionTables->battleActionTable_c_, allocator, scratchSpace + headerSize,
            func_02079808, 0, stringsAllocator);
#endif

        DecompressFileFromGPCByName(&readPair.pGPCFile, &readPair.machine, scratchSpace + headerSize, &fileSize, remainingSize, data_020f0e28);

#if defined(jpn)
        LoadActionDamageTable_02079bac(&actionTables->battleDamageTable_24_, allocator, scratchSpace + headerSize, NULL, 0);
#else
        LoadActionDamageTable_02079bac(&actionTables->battleDamageTable_24_, allocator, scratchSpace + headerSize, NULL, 0, 0);
#endif
    }

    readPair.Reset();
    ZeroDestroyGPCPointer(&readPair.pGPCFile);
}
