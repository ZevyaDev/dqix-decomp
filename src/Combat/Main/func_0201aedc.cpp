#include <globaldefs.h>
#include "Graphics/LightingManager.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

#if defined(jpn)
#define func_02016d8c func_02016b2c
#endif

extern "C" int func_0201b5d8(int arg0);

struct Struct_0201aedc;

extern "C" void func_02016d8c(void* arg0);

struct Struct_02012fe4;
struct Vector3i;

#if defined(jpn)
enum { Enum_0201aedc_9652 = 0x25f4 };
#else
enum { Enum_0201aedc_9652 = 0x25b4 };
#endif

// USA: DrawGrottoStairs_0201aedc
extern "C" ARM void DrawGrottoStairs_0201aedc(Zone3D* zone) {
    if (func_0201b5d8(zone->currentZoneID_)) return;

    char* floorMapBytes = (char*)zone + Enum_0201aedc_9652;

    BMDJStruct_02013454* downStairsBMDJ = GetBMDJStructByIndex_020196fc(zone, 5);
    if (downStairsBMDJ != 0) {
        BMDJEntry_02016874_2* downStairsEntry = downStairsBMDJ->pEntries_44_;
        unsigned short downStairsFlags = downStairsEntry->flags_2_;
        if (!(downStairsFlags & 4)) {
            Struct_02016874* downStairsResource = downStairsEntry->pResource_24_;
            Model3D* downStairsModel = downStairsResource->pModel_4_;
            if (downStairsModel != 0 && downStairsModel->rawInternalModel_ != 0) {
                void* lightingManager = LightingManager::GetInstance();
                Nitro3DModel* internalModel = downStairsModel->rawInternalModel_;
                ((LightingManager*)((Struct_0201aedc*)lightingManager))->ApplyAmbientColorToModel(internalModel);
                func_02016d8c(floorMapBytes + 0x48);
                Nitro3DRenderConfig::SetObjectPosition((Vector3i*)(floorMapBytes + 0x6c));
                Nitro3DRenderConfig::SubmitToFifo();
                downStairsModel->Draw(1);
            }
        }
    }

    BMDJStruct_02013454* upStairsBMDJ = GetBMDJStructByIndex_020196fc(zone, 4);
    if (upStairsBMDJ == 0) return;
    BMDJEntry_02016874_2* upStairsEntry = upStairsBMDJ->pEntries_44_;
    unsigned short upStairsFlags = upStairsEntry->flags_2_;
    if (upStairsFlags & 4) return;
    Struct_02016874* upStairsResource = upStairsEntry->pResource_24_;
    Model3D* upStairsModel = upStairsResource->pModel_4_;
    if (upStairsModel != 0 && upStairsModel->rawInternalModel_ != 0) {
        void* lightingManager = LightingManager::GetInstance();
        Nitro3DModel* internalModel = upStairsModel->rawInternalModel_;
        ((LightingManager*)((Struct_0201aedc*)lightingManager))->ApplyAmbientColorToModel(internalModel);
        func_02016d8c(floorMapBytes + 0x14);
        Nitro3DRenderConfig::SetObjectPosition((Vector3i*)(floorMapBytes + 0x38));
        Nitro3DRenderConfig::SubmitToFifo();
        upStairsModel->Draw(1);
    }
}
