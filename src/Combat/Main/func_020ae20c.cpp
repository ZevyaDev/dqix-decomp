#include <globaldefs.h>
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "World/Object3D.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

#if defined(jpn)
#define func_02033fa0 func_02033ad8
#endif

struct Struct_02040774_2 {
    char unknown_0_[0x44];
    int positionX_44_;
    int positionY_48_;
    int positionZ_4c_;
};

extern "C" void SetObject3DPosition_020407b4(struct Struct_02040774_2* object, int x, int y, int z);
extern "C" void SetObject3DRotation_0203db34(unsigned char* object, int x, int y, int z);
extern "C" void* func_02033fa0(void* arg0);
extern "C" int CanDisembark_0204bedc(unsigned short* groundAttributes);

// USA: DrawStarflightShadow_020ae20c
extern "C" ARM void DrawStarflightShadow_020ae20c(void* starflight, struct Struct_02040774_2* shadowObject, int* position, int facing) {
    if (shadowObject == NULL) return;

    SetObject3DPosition_020407b4(shadowObject, position[0], 0xffffd009, position[2]);
    SetObject3DRotation_0203db34((unsigned char*)shadowObject, 0, facing, 0);

    int alpha = 0xc;
    void* groundAttributes = func_02033fa0(starflight);
    if (groundAttributes != NULL) {
        if (CanDisembark_0204bedc((unsigned short*)groundAttributes))
            alpha = 0x14;
    }

    Nitro3DRenderConfig::SetPolygonAttributes(1, 3, 1, 0, alpha, 0x8000);
    {
        Nitro3DModel* firstPassModel = ((Object3D*)shadowObject)->pModel_->rawInternalModel_;
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(firstPassModel), 0, 0x30);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(firstPassModel), 0, 0xc0);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(firstPassModel), 0, 0x3f000000);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(firstPassModel), 0, 0x1f0000);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(firstPassModel), 0, 0x8000);
    }
    ((Object3D*)shadowObject)->Draw(true);

    Nitro3DRenderConfig::SetPolygonAttributes(1, 3, 3, 0x3c, alpha, 0x8000);
    {
        Nitro3DModel* secondPassModel = ((Object3D*)shadowObject)->pModel_->rawInternalModel_;
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(secondPassModel), 0, 0x30);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(secondPassModel), 0, 0xc0);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(secondPassModel), 0, 0x3f000000);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(secondPassModel), 0, 0x1f0000);
        Nitro3D_ConfigureModelPolygonAttrMask((Nitro3DModel*)(secondPassModel), 0, 0x8000);
    }
    ((Object3D*)shadowObject)->Draw(true);
}
