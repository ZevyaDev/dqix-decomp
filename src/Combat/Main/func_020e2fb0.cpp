#include <globaldefs.h>

// USA: GetModelBoneList_020e2fb0
extern "C" ARM void* GetModelBoneList_020e2fb0(void* model) {
    return model ? (char*)model + 0x40 : NULL;
}
