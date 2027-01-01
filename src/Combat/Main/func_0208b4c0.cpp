#include <globaldefs.h>

// USA: EndSafePassage_0208b4c0
extern "C" ARM void EndSafePassage_0208b4c0(unsigned char* walkingEffects) {
    *(int*)(walkingEffects + 0xb0) = 0;
    *(int*)(walkingEffects + 0xac) = -1;
}
