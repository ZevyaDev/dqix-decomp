#include <globaldefs.h>

extern "C" int AdvanceEventMotionPathByDistance_ov001_021570b4(void* pathToAdvance);

struct Struct_ov001_02157570_2 {
	unsigned char unknown_0_[0x38c];
	int currentX_38c_;
	int currentY_390_;
	int currentZ_394_;
};
struct Struct_ov001_02157570 {
	int x_0_;
	int y_4_;
	int z_8_;
};

extern "C" void GetEventMotionPathPoint_ov001_02157570(struct Struct_ov001_02157570_2* motionPath, struct Struct_ov001_02157570* outPoint);

// USA: UpdateEventCameraMotion_ov001_02157890
extern "C" ARM void UpdateEventCameraMotion_ov001_02157890(char* cameraMotion, struct Struct_ov001_02157570* outOrbit, struct Struct_ov001_02157570* outTarget) {
	if (*(int*)(cameraMotion + 0x8c0) != 0) {
		int isOrbitPathFinished = 0;
		int isTargetPathFinished = 0;
		if (AdvanceEventMotionPathByDistance_ov001_021570b4(cameraMotion + 0x188) != 0) {
			isOrbitPathFinished = 1;
		}
		if (AdvanceEventMotionPathByDistance_ov001_021570b4(cameraMotion + 0x524) != 0) {
			isTargetPathFinished = 1;
		}
		if (isOrbitPathFinished != 0 && isTargetPathFinished != 0) {
			*(int*)(cameraMotion + 0x8c0) = 0;
		}
		GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)(cameraMotion + 0x188), outOrbit);
		GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)(cameraMotion + 0x524), outTarget);
	}
}
