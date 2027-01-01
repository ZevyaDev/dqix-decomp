#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void DeriveMasterSecretBlock_ov031_02208e54(void* masterSecretBlock, const void* salt, void* sslConnection);
extern int gKeyDerivationFirstBlockSalt_ov031_02249748;
extern int gKeyDerivationMiddleBlockSalt_ov031_0224974c;
extern int gKeyDerivationLastBlockSalt_ov031_02249750;

// USA: DeriveMasterSecret_ov031_02208ef0
extern "C" ARM void DeriveMasterSecret_ov031_02208ef0(void* sslConnection) {
	unsigned char masterSecret[0x30];
	DeriveMasterSecretBlock_ov031_02208e54(masterSecret, &gKeyDerivationFirstBlockSalt_ov031_02249748, sslConnection);
	DeriveMasterSecretBlock_ov031_02208e54(masterSecret + 0x10, &gKeyDerivationMiddleBlockSalt_ov031_0224974c, sslConnection);
	DeriveMasterSecretBlock_ov031_02208e54(masterSecret + 0x20, &gKeyDerivationLastBlockSalt_ov031_02249750, sslConnection);
	VectorizedInvertedMemcpy(masterSecret, sslConnection, 0x30);
}
