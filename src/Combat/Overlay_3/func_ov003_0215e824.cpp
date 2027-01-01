#include <globaldefs.h>

struct Struct_ov003_0215e824_2 {
	char unknown_0_[0x10];
	short keyId_10_;   // 0x10
	char unknown_12_[2];
};

struct Struct_ov003_0215e824 {
	struct Struct_ov003_0215e824_2* pKeys_0_; // 0x0
	char unknown_4_[2];
	short keyCount_6_;               // 0x6
};

// USA: FindKeyById_ov003_0215e824
extern "C" ARM struct Struct_ov003_0215e824_2* FindKeyById_ov003_0215e824(struct Struct_ov003_0215e824* keyList, int keyId) {
	struct Struct_ov003_0215e824_2* key = keyList->pKeys_0_;
	int keyCount = keyList->keyCount_6_;
	for (int i = 0; i < keyCount; i++, key++) {
		if (key->keyId_10_ == keyId) return key;
	}
	return NULL;
}
