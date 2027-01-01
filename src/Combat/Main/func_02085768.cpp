#include <globaldefs.h>

struct Struct_02085768 { unsigned int isEnvenom_0_0_ : 1; };

// USA: IsEnvenomWeaponEquipped_02085768
extern "C" ARM int IsEnvenomWeaponEquipped_02085768(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return ((struct Struct_02085768*)(memberData + 0x2f8))->isEnvenom_0_0_ != 0;
}
