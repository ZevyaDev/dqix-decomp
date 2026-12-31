#include <globaldefs.h>
#include "std_library_functions.h"


struct Struct_ov003_0215f4fc {
    int unknown_0_;
    const char* pCharacter_4_;
    char unknown_8_[0xc];
};

struct Struct_ov003_0215f4fc_2 {
    Struct_ov003_0215f4fc* pKeys_0_;
    short unknown_4_;
    short keyCount_6_;
};

struct Struct_ov003_0215f4fc_3 {
    int unknown_0_;
    Struct_ov003_0215f4fc_2* pKeyList_4_;
};

// USA: FindKeyByCharacter_ov003_0215f4fc
extern "C" ARM Struct_ov003_0215f4fc* FindKeyByCharacter_ov003_0215f4fc(Struct_ov003_0215f4fc_3* keyboard, const char* character) {
    unsigned int characterLength;
    Struct_ov003_0215f4fc* key;
    short i;
    short keyCount;
    characterLength = strlen(character);
    keyCount = keyboard->pKeyList_4_->keyCount_6_;
    key = keyboard->pKeyList_4_->pKeys_0_;
    for (i = 0; i < keyCount; i++, key++) {
        if (key->pCharacter_4_ != 0 && memcmp(key->pCharacter_4_, character, characterLength) == 0) {
            return key;
        }
    }
    return 0;
}
