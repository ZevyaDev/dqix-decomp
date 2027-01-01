#include <globaldefs.h>
#if defined(jpn)
#include "Filesystem/FileIO.h"
extern const char data_ov023_021fd69d[];
extern const char data_ov023_021fd6a5[];
#endif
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

struct Struct_ov023_021fff08_11 { char unknown_0_[0xc]; void* pDqvcBlock_c_; void* pMessageText_10_; };
extern struct Struct_ov023_021fff08_11 gDownloadScriptContext_ov023_021fff08;

// USA: UnpackMessageDownload_ov023_021f5d58
extern "C" ARM int UnpackMessageDownload_ov023_021f5d58(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer) {
    if (ComputeDownloadCheckRemainder_ov023_021f6324(downloadSize, downloadBytes) != 0) {
        return 0;
    }
    char script[0x430];
    char rc4State[0x104];
    char* key = (char*)gRC4Key_ov023_021fe3c8;
    int keyLength = strlen(key);
    InitRC4State_ov031_022118a8(rc4State, (unsigned char*)key, keyLength);
    ApplyRC4Keystream_ov031_02211938((unsigned char*)rc4State, downloadBytes, downloadSize - 4, decryptBuffer);
    char* gameState = (char*)GameState::GetInstance();
#if defined(jpn)
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_ = gameState + 0x5c0c;
#else
    gDownloadScriptContext_ov023_021fff08.pDqvcBlock_c_ = gameState + 0x5e6c;
#endif

    gDownloadScriptContext_ov023_021fff08.pMessageText_10_ = 0;
#if defined(jpn)
    const void* file;
    unsigned int fileSize;
    if (!GetFileInNarc(decryptBuffer, data_ov023_021fd69d, &file, &fileSize, 0)) return 0;
#endif
    ((Script*)((struct Struct_0201f040*)script))->Initialize();
    ((Script*)((struct Struct_0201f040*)script))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gDownloadScriptOpcodes_ov023_021fe34c);
#if defined(jpn)
    ((Script*)((struct Struct_0201f040_2*)script))->Load((struct Struct_02013fb4*)file, fileSize);
#else
    ((Script*)((struct Struct_0201f040_2*)script))->Load((struct Struct_02013fb4*)decryptBuffer, downloadSize - 4);
#endif

    ((Script*)((struct Struct_0201f040_3*)script))->Execute();
#if defined(jpn)
    char* messageText = (char*)gDownloadScriptContext_ov023_021fff08.pMessageText_10_;
    if (messageText == 0) return 0;
    memcpy(gameState + 0x5d20, messageText, strlen(messageText));
    if (!GetFileInNarc(decryptBuffer, data_ov023_021fd6a5, &file, &fileSize, 0)) return 0;
    memcpy(gameState + 0x5f20, file, fileSize);
    *(unsigned int*)(gameState + 0x5d1c) = fileSize;

#else
    if (gDownloadScriptContext_ov023_021fff08.pMessageText_10_ == 0) {
        return 0;
    }
    memset(gameState + 0x5f80, 0, 0x200);
    char* messageText = (char*)gDownloadScriptContext_ov023_021fff08.pMessageText_10_;
    memcpy(gameState + 0x5f80, messageText, strlen(messageText));

#endif
    return 1;
}
