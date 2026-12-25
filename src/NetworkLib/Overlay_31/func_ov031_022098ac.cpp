#include <globaldefs.h>

extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, int hashInput, int length);
extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, int hashInput, int length);

// USA: UpdateHandshakeHashes_ov031_022098ac
extern "C" ARM void UpdateHandshakeHashes_ov031_022098ac(void* sslConnection, int hashInput, int length) {
    UpdateSHA1Hash_ov031_0220b8f4((char*)sslConnection + 0x2ec, hashInput, length);
    UpdateMD5Hash_ov031_0220b028((char*)sslConnection + 0x3a4, hashInput, length);
}
