#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern "C" void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput);

// USA: DeriveMasterSecretBlock_ov031_02208e54
extern "C" ARM void DeriveMasterSecretBlock_ov031_02208e54(void* masterSecretBlock, const char* salt, void* sslConnection) {
    char* sslConnectionBytes = (char*)sslConnection;
    InitSHA1Hash_ov031_0220b8a0((unsigned int*)(sslConnectionBytes + 0x348));
    unsigned int saltLength = strlen(salt);
    UpdateSHA1Hash_ov031_0220b8f4(sslConnectionBytes + 0x348, salt, saltLength);
    UpdateSHA1Hash_ov031_0220b8f4(sslConnectionBytes + 0x348, sslConnection, 0x30);
    UpdateSHA1Hash_ov031_0220b8f4(sslConnectionBytes + 0x348, sslConnectionBytes + 0x34, 0x40);
    unsigned char hashOutput[0x14];
    FinishSHA1Hash_ov031_0220b9ac(sslConnectionBytes + 0x348, hashOutput);

    InitMD5Hash_ov031_0220afe0(sslConnectionBytes + 0x3fc);
    UpdateMD5Hash_ov031_0220b028(sslConnectionBytes + 0x3fc, sslConnection, 0x30);
    UpdateMD5Hash_ov031_0220b028(sslConnectionBytes + 0x3fc, hashOutput, 0x14);
    FinishMD5Hash_ov031_0220b0e0(sslConnectionBytes + 0x3fc, masterSecretBlock);
}
