#include <globaldefs.h>

#if defined(jpn)
#define data_02108d18 data_02108c5c
#endif
extern char data_02108d18;

// USA: GetFacilityTags_0206f504
extern "C" ARM void* GetFacilityTags_0206f504(void) {
    return &data_02108d18;
}
