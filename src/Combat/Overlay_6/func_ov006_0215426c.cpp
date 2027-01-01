#include <globaldefs.h>
#include "NitroSDK/Graphics3D/Graphics3D.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"

extern int gKrakPotBoneIndices_ov006_02160380[3];
extern int gBoneMatrixOutputs_ov006_0216038c[3];

struct Struct_ov006_0215426c {
	char unknown_0_[0x8];
	unsigned int unknown_8_;
	char unknown_c_[0xae - 0xc];
	unsigned char currentBoneMatrix_ae_;
};

// USA: CaptureKrakPotItemBoneMatrices_ov006_0215426c
extern "C" ARM void CaptureKrakPotItemBoneMatrices_ov006_0215426c(Struct_ov006_0215426c* handler) {
	if (!(handler->unknown_8_ & 0x10)) {
		return;
	}
	for (int i = 0; i < 3; i++) {
		if (gKrakPotBoneIndices_ov006_02160380[i] == ((handler->unknown_8_ & 0x10) ? handler->currentBoneMatrix_ae_ : -1) && gBoneMatrixOutputs_ov006_0216038c[i] != 0) {
			Nitro3D_GetCurrentPosDirMatrices((Matrix4x3*)gBoneMatrixOutputs_ov006_0216038c[i], (Matrix3x3*)NULL);
			const Matrix4x3* inverseViewMatrix = Nitro3DRenderConfig::GetInverseViewMatrix();
			Mat4x3_Multiply((Matrix4x3*)gBoneMatrixOutputs_ov006_0216038c[i], inverseViewMatrix, (Matrix4x3*)gBoneMatrixOutputs_ov006_0216038c[i]);
		}
	}
}
