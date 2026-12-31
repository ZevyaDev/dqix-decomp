#include <globaldefs.h>

// USA: PauseNPCMovement_02040658
extern "C" ARM void PauseNPCMovement_02040658(unsigned int* npc) {
    *npc |= 1;
}
