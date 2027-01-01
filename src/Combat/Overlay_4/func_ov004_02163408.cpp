#include <globaldefs.h>

struct Struct_0204a120_2;
extern "C" void InitCamera_0202df68(void* camera);
extern "C" void InitKeyControlledCamera_020a2cf0(struct Struct_0204a120_2* camera);
extern "C" void InitFollowCamera_020a2010(void* storage);

// USA: DestroyFollowCamera_ov004_02163408
extern "C" ARM void* DestroyFollowCamera_ov004_02163408(void* camera) {
	InitFollowCamera_020a2010(camera);
	InitKeyControlledCamera_020a2cf0((struct Struct_0204a120_2*)camera);
	InitCamera_0202df68(camera);
	return camera;
}
