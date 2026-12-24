#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x218
#else
#define REGION_OFFSET_0 0x29c
#endif


static inline void* inline_ov000_021628c8(void* arg0, int arg1) {
    void* var0 = *(void**)((char*)arg0 + REGION_OFFSET_0);
    return (char*)var0 + 0x21c + 0x8000 + arg1 * 0x28;
}

// USA: CollectActionActorIndices_ov000_021628c8
extern "C" ARM int CollectActionActorIndices_ov000_021628c8(void* battleScene, int actionIndex, int* actorIndices) {
    void* action = inline_ov000_021628c8(battleScene, actionIndex);
    void* actor = *(void**)((char*)action + 0x10);
    int actorCount = 0;
    while (actor) {
        actorIndices[actorCount++] = *(unsigned short*)((char*)actor + 0x20);
        actor = *(void**)((char*)actor + 0x30);
    }
    return actorCount;
}
