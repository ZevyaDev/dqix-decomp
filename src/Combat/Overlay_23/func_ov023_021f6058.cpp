#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/Script.h"

extern "C" unsigned long long ComputeDownloadCheckRemainder_ov023_021f6324(int downloadSize, unsigned char* downloadBytes);
extern "C" void InitRC4State_ov031_022118a8(void* state, unsigned char* key, int keyLength);
extern "C" void ApplyRC4Keystream_ov031_02211938(unsigned char* ctx, const unsigned char* in, int len, unsigned char* out);
extern unsigned char gRC4Key_ov023_021fe3c8[];

struct Struct_0201f040;
struct Struct_0201f040_2;
struct Struct_02013fb4;
struct Struct_0201f040_3;
extern int gDownloadScriptOpcodes_ov023_021fe34c;

struct Struct_ov023_021fff08_13 { char unknown_0_[0x8]; char* pWifiSaveBlock_8_; char* pDqvcBlock_c_; };
extern struct Struct_ov023_021fff08_13 gDownloadScriptContext_ov023_021fff08;

struct Struct_ov023_021f6058 {
    char unknown_0_[0x10c];
    unsigned short dqvcFlags_10c_0_ : 13;
    unsigned short unknown_10d_5_ : 3;
};

// USA: UnpackQuestDownload_ov023_021f6058
extern "C" ARM int UnpackQuestDownload_ov023_021f6058(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer) {
#if defined(jpn)
 enum {Enum_ov023_021f6058_24172=0x5c0c, Enum_ov023_021f6058_25472=0x6120};
#else
 enum {Enum_ov023_021f6058_24172=0x5e6c, Enum_ov023_021f6058_25472=0x6380};
#endif
    char script[0x430];
    if (ComputeDownloadCheckRemainder_ov023_021f6324(downloadSize, downloadBytes) != 0) {
        return 0;
    }
    char rc4State[0x104];
    char* key = (char*)gRC4Key_ov023_021fe3c8;
    int keyLength = strlen(key);
    InitRC4State_ov031_022118a8(rc4State, (unsigned char*)key, keyLength);
    ApplyRC4Keystream_ov031_02211938((unsigned char*)rc4State, downloadBytes, downloadSize - 4, decryptBuffer);
    char* gameState = (char*)GameState::GetInstance();
    Struct_ov023_021f6058* dqvcBlock = (Struct_ov023_021f6058*)(gameState + Enum_ov023_021f6058_24172);
    downloadBytes = (unsigned char*)gameState + Enum_ov023_021f6058_25472;
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_ = (char*)dqvcBlock;
    gDownloadScriptContext_ov023_021fff08.pWifiSaveBlock_8_ = (char*)downloadBytes;
    dqvcBlock->dqvcFlags_10c_0_ &= ~0x240;
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gDownloadScriptOpcodes_ov023_021fe34c);
    ((Script*)((struct Struct_0201f040_2*)script))->Load((struct Struct_02013fb4*)decryptBuffer, downloadSize - 4);
    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
    return 1;
}
