#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"
#include "Graphics/Model3D.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "Graphics/Vector.h"
#include "NitroSDK/Matrix.h"
#include "NitroSDK/Graphics.h"
#include "World/Object3D.h"

#if defined(jpn)
#define func_02016d8c func_02016b2c
#endif

struct Struct_02016e14_2 { unsigned char resourceId_0_; unsigned char bmdjId_1_; };

struct Struct_02016e14_3 { char unknown_0_[0xc]; unsigned char zoneType_c_0_ : 4; unsigned char unknown_c_4_ : 4; };

struct Struct_02016e14_4 { short contentKind_0_; short unknown_2_; Model3D* pContent_4_; };

struct Struct_02016e14_5 { short unknown_0_; short resourceId_2_; short unknown_4_; unsigned short visibilityFlags_6_; };

struct Struct_02016e14_6 {
    char unknown_0_[0x8];
    struct Struct_02016e14_3* pMapListEntry_8_;
#if defined(jpn)
    char unknown_c_[0x852 - 0xc];
#else
    char unknown1_c_[0x832 - 0xc];
#endif
    unsigned char isTimeOfDayChanged_832_;
    unsigned char isVisibilityUpdateForced_833_;
#if defined(jpn)
    char unknown_854_[0x281c - 0x854];
#else
    char unknown_834_[0x27dc - 0x834];
#endif
    struct Struct_02016e14_2 drawnEntries_27dc_[0x20];
    unsigned char drawnEntryCount_281c_;
};

struct Struct_02016e14 {
    unsigned short unknown_0_;
    unsigned short flags_2_;
    signed char alpha_4_0_ : 7;
    signed char unknown_4_7_ : 1;
    char unknown_5_;
    short rotation_6_;
    Vector3i position_8_;
    Vector3i scale_14_;
    struct Struct_02016e14_5* pPlacement_20_;
    struct Struct_02016e14_4* pResource_24_;
    char unknown_28_[0x4];
    struct Struct_02016e14* pFirstChild_2c_;
    struct Struct_02016e14* pNextSibling_30_;
    char unknown_34_[0x4];
    short currentRotation_38_;
    char unknown_3a_[0x54 - 0x3a];
    Object3D* pObject3D_54_;
};

extern "C" void func_02016d8c(void* arg0);
extern "C" void Mat3x3_WriteRotationY(Matrix3x3* arg0, int arg1, int arg2);

// USA: DrawBMDJEntryTree_02016e14
extern "C" ARM void DrawBMDJEntryTree_02016e14(struct Struct_02016e14_6* zone, void* bmdj, struct Struct_02016e14* entry, int isParentSkipped) {
    GameState::GetInstance();
    LightingManager* lightingManager = LightingManager::GetInstance();
    struct Struct_02016e14_4* entryResource = entry->pResource_24_;
    struct Struct_02016e14_5* placement = entry->pPlacement_20_;
    int timeOfDayIndex = lightingManager->timeOfDayIndex_;

    if ((zone->isTimeOfDayChanged_832_ != 0 || zone->isVisibilityUpdateForced_833_ != 0) && zone->pMapListEntry_8_ != NULL) {
        unsigned int zoneType = zone->pMapListEntry_8_->zoneType_c_0_;
        if (zoneType == 0 || zoneType == 7 || zone->isVisibilityUpdateForced_833_ != 0) {
            if (!(placement->visibilityFlags_6_ & 0x10)) {
                if (placement->visibilityFlags_6_ & (1 << timeOfDayIndex)) {
                    entry->flags_2_ &= ~4;
                } else {
                    entry->flags_2_ |= 4;
                }
            }
        }
    }

    GXFIFO_DIFFUSE_AMBIENT = 0x7fff7fff;

    Model3D* model = NULL;
    Object3D* object3D = NULL;
    int isEntrySkipped = 0;
    if (isParentSkipped == 0 && !(entry->flags_2_ & 4) && entryResource != NULL) {
        if (entryResource->contentKind_0_ == 0) {
            model = entryResource->pContent_4_;
        } else if (entryResource->contentKind_0_ == 2) {
            object3D = entry->pObject3D_54_;
            if (object3D != NULL) {
                model = object3D->pModel_;
            }
        }
    }

    if (model != NULL) {
        Nitro3DRenderConfig::SetObjectPosition(&entry->position_8_);

        int rotationY = entry->rotation_6_;
        if (entry->currentRotation_38_ != 0) {
            rotationY = fix32ReduceAngle0To2Pi(rotationY + entry->currentRotation_38_);
        }
        fix32_t cosine = fix32cos(rotationY);
        fix32_t sine = fix32sin(rotationY);
        Matrix3x3 rotation;
        Mat3x3_WriteRotationY(&rotation, sine, cosine);
        func_02016d8c(&rotation);

        Vector3i scale;
        scale.x = entry->scale_14_.x;
        scale.y = entry->scale_14_.y;
        scale.z = entry->scale_14_.z;
        Nitro3DRenderConfig::SetObjectScale(&scale);

        if ((entry->flags_2_ & 8) || entry->unknown_4_7_ != 0) {
            model->SetAlpha(entry->alpha_4_0_);
        }

        if (model->rawInternalModel_ != NULL) {
            LightingManager* ambientLightingManager = LightingManager::GetInstance();
            ambientLightingManager->ApplyAmbientColorToModel(model->rawInternalModel_);

            int isDrawn = 0;
            if (entryResource->contentKind_0_ == 0) {
                Nitro3DRenderConfig::SubmitToFifo();
                isDrawn = model->Draw(true);
            } else if (entryResource->contentKind_0_ == 2) {
                object3D->AdvanceEffects();
                isDrawn = object3D->DrawSimple(true);
            }

            if (isDrawn) {
                zone->drawnEntries_27dc_[zone->drawnEntryCount_281c_].resourceId_0_ = (unsigned char)placement->resourceId_2_;
                zone->drawnEntries_27dc_[zone->drawnEntryCount_281c_].bmdjId_1_ = (unsigned char)*(int*)bmdj;
                zone->drawnEntryCount_281c_++;
            }
        }
    } else {
        isEntrySkipped = 1;
    }
    if (entry->pFirstChild_2c_ != NULL) {
        DrawBMDJEntryTree_02016e14(zone, bmdj, entry->pFirstChild_2c_, isEntrySkipped);
    }
    if (entry->pNextSibling_30_ != NULL) {
        DrawBMDJEntryTree_02016e14(zone, bmdj, entry->pNextSibling_30_, isParentSkipped);
    }
}
