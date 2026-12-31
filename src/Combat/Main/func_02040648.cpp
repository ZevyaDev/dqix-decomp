#include <globaldefs.h>

// USA: ResumeNPCMovement_02040648
extern "C" ARM void ResumeNPCMovement_02040648(unsigned int* npc) {
    *npc &= ~1;
}
