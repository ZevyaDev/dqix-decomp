#include <globaldefs.h>

// USA: SetOccupiedTriggerFeature_02053cc4
extern "C" ARM void SetOccupiedTriggerFeature_02053cc4(unsigned char* gameObject, int triggerFeature) {
#if defined(jpn)
    *(int*)(gameObject + 0x17c) = triggerFeature;
#else
    *(int*)(gameObject + 0x188) = triggerFeature;
#endif
}
