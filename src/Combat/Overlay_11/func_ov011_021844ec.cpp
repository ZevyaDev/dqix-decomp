#include <globaldefs.h>

struct Struct_ov011_021844ec { char unknown_0_[0x9c]; int pCharacterData_9c_; };

// USA: GetMenuCharacterData_ov011_021844ec
extern "C" ARM int GetMenuCharacterData_ov011_021844ec(struct Struct_ov011_021844ec* menu) {
    return menu->pCharacterData_9c_;
}
