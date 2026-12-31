#include <globaldefs.h>

extern "C" void StopNPCSpriteMovement_0203cea4(unsigned int* sprite);
struct Struct_02040bcc;
extern "C" void StopNPCModelMovement_02041538(struct Struct_02040bcc*);

// USA: StopNPCMovement_02040bcc
extern "C" ARM void StopNPCMovement_02040bcc(char* npc) {
    void* sprite = *(void**)(npc + 0x14);
    if (sprite != NULL) {
        StopNPCSpriteMovement_0203cea4((unsigned int*)sprite);
        return;
    }
    void* modelObject = *(void**)(npc + 0x18);
    if (modelObject == NULL) return;
    StopNPCModelMovement_02041538((struct Struct_02040bcc*)modelObject);
}
