#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" unsigned long long ComputeDownloadCheckRemainder_ov023_021f6324(int downloadSize, unsigned char* downloadBytes);
extern "C" void InitRC4State_ov031_022118a8(void* state, unsigned char* key, int keyLength);
extern "C" void ApplyRC4Keystream_ov031_02211938(unsigned char* ctx, const unsigned char* in, int len, unsigned char* out);
extern unsigned char gRC4Key_ov023_021fe3c8[];

// USA: DecryptInfoDownload_ov023_021f5cd8
extern "C" ARM int DecryptInfoDownload_ov023_021f5cd8(unsigned char* downloadBytes, int downloadSize, unsigned char* decryptBuffer) {
    if (ComputeDownloadCheckRemainder_ov023_021f6324(downloadSize, downloadBytes) != 0) {
        return 0;
    }
    char rc4State[0x104];
    char* key = (char*)gRC4Key_ov023_021fe3c8;
    int keyLength = strlen(key);
    InitRC4State_ov031_022118a8(rc4State, (unsigned char*)key, keyLength);
    ApplyRC4Keystream_ov031_02211938((unsigned char*)rc4State, downloadBytes, downloadSize - 4, decryptBuffer);
    memcpy(downloadBytes, decryptBuffer, downloadSize - 4);
    return 1;
}
