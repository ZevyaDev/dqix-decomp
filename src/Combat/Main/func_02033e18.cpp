#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

// USA: SetGameObjectStepTarget_02033e18
extern "C" ARM void SetGameObjectStepTarget_02033e18(void* object, int* targetPosition, short targetMoveStep) {
    *(short*)((char*)object + 0xc6) = targetMoveStep;
    *(Vector3i*)((char*)object + 0xc8) = *(Vector3i*)targetPosition;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
