#include <globaldefs.h>

struct Struct_0203c0cc;
extern "C" void ClearSpriteText_0203c198(char*);
extern "C" void func_0203c0cc(struct Struct_0203c0cc*);

// USA: func_0203c0f0
extern "C" ARM void func_0203c0f0(struct Struct_0203c0cc* arg0) {
    ClearSpriteText_0203c198((char*)arg0);
    func_0203c0cc(arg0);
}
