#include <globaldefs.h>

struct Struct_020dbdc0;
struct EffectLoader_020dbd9c;
struct Struct_020dbebc;

extern "C" void RemoveEffectLoadTask_020dbf70(struct Struct_020dbdc0* effectLoader);
extern "C" void InitEffectLoader_020dbd9c(struct EffectLoader_020dbd9c* effectLoader);
extern "C" void UnloadEffectLoaderEffect_020dbedc(struct Struct_020dbebc* effectLoader);

// USA: ResetEffectLoader_020dbebc
extern "C" ARM void ResetEffectLoader_020dbebc(void* effectLoader) {
    RemoveEffectLoadTask_020dbf70((struct Struct_020dbdc0*)effectLoader);
    UnloadEffectLoaderEffect_020dbedc((struct Struct_020dbebc*)effectLoader);
    InitEffectLoader_020dbd9c((struct EffectLoader_020dbd9c*)effectLoader);
}
