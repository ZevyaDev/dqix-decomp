#include <globaldefs.h>

struct Struct_020b1d70;
struct Struct_020b1d70_2;
extern "C" int func_020b1d70(struct Struct_020b1d70* arg0, struct Struct_020b1d70_2** arg1, int arg2, int arg3, int arg4, unsigned short arg5);

extern char* gScreenTextSystem_ov031_02290d38;

// USA: DrawTextCharacter_ov031_0223c898
extern "C" ARM int DrawTextCharacter_ov031_0223c898(struct Struct_020b1d70* textLayer, int x, int y, int color, unsigned short character, int fontIndex) {
    struct Struct_020b1d70_2** font = (struct Struct_020b1d70_2**)(gScreenTextSystem_ov031_02290d38 + fontIndex * 8);
    return func_020b1d70(textLayer, font, x, y, color, character);
}
