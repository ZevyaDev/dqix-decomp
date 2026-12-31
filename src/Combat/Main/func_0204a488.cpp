#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void UpdateBoneCameraTracking_0204a4ac(void*);

// USA: SetBoneCameraFollowerBone_0204a488
extern "C" ARM void SetBoneCameraFollowerBone_0204a488(char* camera, const char* boneName) {
    strcpy(camera + 0x244, boneName);
    *(int*)(camera + 0x25c) = -1;
    UpdateBoneCameraTracking_0204a4ac(camera);
}
