#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov023_021fc4b4 { unsigned int position_0_[3]; };

// USA: GetMenuFilledRectPosition_ov023_021fc4b4
extern "C" ARM void GetMenuFilledRectPosition_ov023_021fc4b4(void* outPosition, void* filledRect) {
    struct Struct_ov023_021fc4b4 position;
    __clear(&position, 0xc);
    position.position_0_[0] = *(unsigned short*)((char*)filledRect + 0x26) << 0xc;
    position.position_0_[1] = *(unsigned short*)((char*)filledRect + 0x28) << 0xc;
    *(struct Struct_ov023_021fc4b4*)outPosition = position;
}
