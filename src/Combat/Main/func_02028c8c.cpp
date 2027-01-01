#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02028c8c_792 = 0x314 };
#else
enum { Enum_02028c8c_792 = 0x318 };
#endif
extern "C" void func_02028cfc(void*);
extern "C" void ConstructActiveZone_02028ccc(void*);

extern "C" void __cxa_vec_ctor(void* arg0, int arg1, int arg2, void* arg3, void* arg4);
extern "C" void ResetActiveZones_020287b4(void* zones);

// USA: ConstructActiveZones_02028c8c
extern "C" ARM void* ConstructActiveZones_02028c8c(void* zones) {
    __cxa_vec_ctor(zones, 4, Enum_02028c8c_792, (void*)ConstructActiveZone_02028ccc, (void*)func_02028cfc);
    ResetActiveZones_020287b4(zones);
    return zones;
}
