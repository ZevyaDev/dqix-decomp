#include <globaldefs.h>

struct Struct_0208b5b4_2 { int unknown_0_, positionY_4_, unknown_8_, width_c_; };
struct Struct_0208b5b4 { int unknown_0_, unknown_4_, unknown_8_; };

extern "C" void DrawBoxSides_0208b610(struct Struct_0208b5b4 position, unsigned short color, int width, int height, int depth, short rotationY);

// USA: DrawBoxSidesFromBase_0208b5b4
extern "C" ARM void DrawBoxSidesFromBase_0208b5b4(struct Struct_0208b5b4_2 basePositionAndWidth, int height, int depth, short rotationY, unsigned short color) {
    basePositionAndWidth.positionY_4_ += ((int)(height + ((unsigned int)height >> 31))) >> 1;   // v.y += height / 2 (toward zero)
    DrawBoxSides_0208b610(*(struct Struct_0208b5b4*)&basePositionAndWidth, color, basePositionAndWidth.width_c_, height, depth, rotationY);
}
