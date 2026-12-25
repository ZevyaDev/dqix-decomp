#include <globaldefs.h>

struct Struct_0203c0cc;
extern "C" void ClearSpriteText_0203c198(char*);
extern "C" void InitSpriteText_0203c0cc(struct Struct_0203c0cc*);

// USA: ResetSpriteText_0203c0f0
extern "C" ARM void ResetSpriteText_0203c0f0(struct Struct_0203c0cc* spriteText) {
    ClearSpriteText_0203c198((char*)spriteText);
    InitSpriteText_0203c0cc(spriteText);
}
