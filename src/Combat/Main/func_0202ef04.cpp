#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

// USA: SetCameraEyeFromArray_0202ef04
extern "C" ARM void SetCameraEyeFromArray_0202ef04(int* camera, int* eye) {
    *(Vector3i*)(camera + 1) = *(const Vector3i*)eye;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
