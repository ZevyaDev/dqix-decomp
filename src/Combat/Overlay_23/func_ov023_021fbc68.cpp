#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov023_021fbc68 { unsigned int position_0_[3]; };

// USA: GetMenuNumberLabelPosition_ov023_021fbc68
extern "C" ARM void GetMenuNumberLabelPosition_ov023_021fbc68(void* outPosition, void* label) {
    struct Struct_ov023_021fbc68 position;
    __clear(&position, 0xc);
    position.position_0_[0] = *(unsigned short*)((char*)label + 0x32) << 0xc;
    position.position_0_[1] = *(unsigned short*)((char*)label + 0x34) << 0xc;
    *(struct Struct_ov023_021fbc68*)outPosition = position;
}
