#include <globaldefs.h>

// USA: SetCharacterModelFemaleStandDisabled_ov023_021e6150
extern "C" ARM void SetCharacterModelFemaleStandDisabled_ov023_021e6150(void* characterModel, unsigned char isFemaleStandDisabled) {
    *(unsigned char*)((char*)characterModel + 0xc11) = isFemaleStandDisabled;
}
