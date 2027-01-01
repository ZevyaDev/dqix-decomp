#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov023_021f8b30 { unsigned int position_0_[3]; };

// USA: GetMenuTextLabelPosition_ov023_021f8b30
extern "C" ARM void GetMenuTextLabelPosition_ov023_021f8b30(void* outPosition, void* label) {
    struct Struct_ov023_021f8b30 position;
    __clear(&position, 0xc);
    position.position_0_[0] = *(unsigned short*)((char*)label + 0x3a) << 0xc;
    position.position_0_[1] = *(unsigned short*)((char*)label + 0x3c) << 0xc;
    *(struct Struct_ov023_021f8b30*)outPosition = position;
}
