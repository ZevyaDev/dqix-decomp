#include <globaldefs.h>
#include "Graphics/Vector.h"

// USA: SetVector3iComponents_020130a8
extern "C" ARM void SetVector3iComponents_020130a8(Vector3i* vec, int x, int y, int z) {
    vec->x = x;
    vec->y = y;
    vec->z = z;
}
