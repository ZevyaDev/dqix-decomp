#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

// USA: SetCameraTargetFromArray_0202e938
extern "C" ARM void SetCameraTargetFromArray_0202e938(void* camera, int* target) {
    *(Vector3i*)((char*)camera + 0x10) = *(const Vector3i*)target;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
