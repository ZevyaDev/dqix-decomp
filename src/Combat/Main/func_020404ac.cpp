#include <globaldefs.h>

struct Struct_020401e4;
extern "C" ARM void ClearNPCSpriteCache_020401e4(struct Struct_020401e4* spriteCache);

// USA: ConstructNPCSpriteCache_020404ac
extern "C" ARM void* ConstructNPCSpriteCache_020404ac(struct Struct_020401e4* spriteCache) {
    ClearNPCSpriteCache_020401e4(spriteCache);
    return spriteCache;
}
