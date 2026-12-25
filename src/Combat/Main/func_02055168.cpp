#include <globaldefs.h>

struct Struct_020546c8;
extern "C" void* func_02055090(struct Struct_020546c8* arg0);

// USA: GetBeffSizeKeys_02055168
extern "C" ARM int GetBeffSizeKeys_02055168(struct Struct_020546c8* beffResource) {
    void* spawnPlacement = func_02055090(beffResource);
    if (spawnPlacement == NULL) return 0;
    return *(int*)spawnPlacement;
}
