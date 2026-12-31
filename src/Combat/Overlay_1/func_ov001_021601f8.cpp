#include <globaldefs.h>
#include "Graphics/LightingManager.h"

extern "C" void* GetZone3D_02012fe4(void);

struct Struct_0201f170 {
    short idOrTimeOfDay_0_;
    unsigned char flags_2_;
    char unknown_3_[0x8 - 0x3];
    struct Struct_0201f170* pNextVariant_8_;
};

struct Struct_0201ec00 {
    struct Struct_0201f170* pResourceRecords_0_;
    int resourceRecordCount_4_;
};

struct Struct_0201f2cc_2 {
    short id_0_;
    short unknown_2_;
    char unknown_4_[0x20 - 0x4];
};

struct Struct_0201f2cc {
    struct Struct_0201ec00 unknown_0_;
    char unknown_8_[0xc - 0x8];
    struct Struct_0201f2cc_2* pRecords_c_;
    int entryCount_10_;
};

extern "C" struct Struct_0201f2cc_2* FindBMDJEntryRecordById_0201f2cc(struct Struct_0201f2cc* bmdjData, int entryId);
extern "C" struct Struct_0201f170* FindBMDJResourceRecord_0201f170(struct Struct_0201ec00* bmdjData, int recordId);

struct Struct_ov001_021601f8_3 {
    char unknown_0_[0x54];
    Nitro3DModel* rawInternalModel_54_;
};

struct Struct_ov001_021601f8_4 {
    char unknown_0_[0x8];
    struct Struct_ov001_021601f8_3* pModel_8_;
};

struct Struct_ov001_021601f8_5 {
    short unknown_0_;
    unsigned short unknown_2_;
    union {
        struct Struct_ov001_021601f8_3* pModel_4_;
        struct Struct_ov001_021601f8_4* pObject3D_4_;
    };
};

struct Struct_ov001_021601f8 {
    unsigned short id_0_;
    char unknown_2_[0x24 - 0x2];
    struct Struct_ov001_021601f8_5* pResource_24_;
    char unknown_28_[0x2c - 0x28];
    struct Struct_ov001_021601f8* pFirstChild_2c_;
    struct Struct_ov001_021601f8* pNextSibling_30_;
};

struct Struct_ov001_021601f8_2 {
    char unknown_0_[0x98];
    int timeOfDayIndex_98_;
};

// USA: ApplyLightingToModelTree_ov001_021601f8
extern "C" ARM void ApplyLightingToModelTree_ov001_021601f8(struct Struct_ov001_021601f8* entry, struct Struct_0201f2cc* bmdjData) {
    GetZone3D_02012fe4();
    LightingManager* lightingManager = LightingManager::GetInstance();
    struct Struct_ov001_021601f8_5* resource = entry->pResource_24_;
    int timeOfDayIndex = ((struct Struct_ov001_021601f8_2*)lightingManager)->timeOfDayIndex_98_;
    struct Struct_0201f2cc_2* entryRecord = FindBMDJEntryRecordById_0201f2cc(bmdjData, entry->id_0_);
    struct Struct_0201f170* resourceRecord = FindBMDJResourceRecord_0201f170(&bmdjData->unknown_0_, entryRecord->unknown_2_);
    struct Struct_0201f170* variant = resourceRecord->pNextVariant_8_;
    while (variant != NULL) {
        if (variant->idOrTimeOfDay_0_ == timeOfDayIndex) {
            resourceRecord = variant;
            break;
        }
        variant = variant->pNextVariant_8_;
    }

    if (resource != NULL) {
        if (resource->unknown_0_ == 0 && resource->pModel_4_ != NULL && resource->pModel_4_->rawInternalModel_54_ != NULL && !(resource->unknown_2_ & 1)) {
            if (resourceRecord != NULL && !(resourceRecord->flags_2_ & 0x20)) {
                lightingManager->ModelTransformTintBrightnessContrast(resource->pModel_4_->rawInternalModel_54_);
                resource->unknown_2_ |= 1;
            }
        } else if (resource->unknown_0_ == 2 && resource->pObject3D_4_ != NULL && resource->pObject3D_4_->pModel_8_ != NULL && resource->pObject3D_4_->pModel_8_->rawInternalModel_54_ != NULL &&
                   !(resource->unknown_2_ & 1)) {
            if (resourceRecord != NULL && !(resourceRecord->flags_2_ & 0x20)) {
                lightingManager->ModelTransformTintBrightnessContrast(resource->pObject3D_4_->pModel_8_->rawInternalModel_54_);
                resource->unknown_2_ |= 1;
            }
        }
    }

    if (entry->pFirstChild_2c_ != NULL) {
        ApplyLightingToModelTree_ov001_021601f8(entry->pFirstChild_2c_, bmdjData);
    }
    if (entry->pNextSibling_30_ != NULL) {
        ApplyLightingToModelTree_ov001_021601f8(entry->pNextSibling_30_, bmdjData);
    }
}
