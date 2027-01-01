#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020ac910_23752 = 0x5a68 };
#else
enum { Enum_020ac910_23752 = 0x5cc8 };
#endif

#include "GameState/GameState.h"
#include "std_library_functions.h"

extern "C" int ReadSaveMemory_02075910(int offset, void* destination, unsigned int length, int isAsync);
extern "C" int WriteSaveMemory_02075acc(int offset, void* source, unsigned int length, int isAsync);
extern "C" void ClearSaveData_020abb64(void);
struct Struct_02011544;
extern "C" void RequestErrorScreen_02011544(Struct_02011544* gameState);
extern char gSaveSignature_020f1bf8[];

// USA: ClearSaveDataIfSignatureMissing_020ac910
extern "C" ARM int ClearSaveDataIfSignatureMissing_020ac910() {
    char saveSignature[0x10];
    memset(saveSignature, 0, 0x10);
    int isSignatureRead = ReadSaveMemory_02075910(0, saveSignature, 0x10, 0);
    if (isSignatureRead == 0) {
        GameState* gameState = GameState::GetInstance();
        *(unsigned char*)((char*)gameState + Enum_020ac910_23752) = 0;
        RequestErrorScreen_02011544((Struct_02011544*)gameState);
        return 0;
    }
    if (strcmp(saveSignature, gSaveSignature_020f1bf8) != 0) {
        ClearSaveData_020abb64();
        memcpy(saveSignature, gSaveSignature_020f1bf8, 0x10);
        WriteSaveMemory_02075acc(0, saveSignature, 0x10, 0);
    }
    return 1;
}
