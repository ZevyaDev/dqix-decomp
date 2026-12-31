#if defined(jpn)
enum { Enum_ov017_0219814c_108 = 0x8c };
#else
enum { Enum_ov017_0219814c_108 = 0x6c };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_ov017_0219814c {
    char unknown_0_[0x2c];
    unsigned char areaId_2c_;
    char unknown_2d_[0x70 - 0x2d];
    struct Struct_ov017_0219814c* pNext_70_;
};

struct Struct_ov017_0219814c_2 {
    unsigned int unknown_0_[3];
};

struct Struct_ov017_0219814c_3 {
    int unknown_0_;
    int areaId_4_;
    char unknown_8_[0x30 - 0x08];
    int pDeferredActions_30_;
};

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0205ec34(void);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);
extern "C" int IsInsideZoneFeature_02094b9c(struct Struct_ov017_0219814c* feature, struct Struct_ov017_0219814c_2* position);
extern "C" struct Struct_ov017_0219814c* GetOccupiedTriggerFeature_02053ccc(unsigned char* gameObject);
extern "C" void SetOccupiedTriggerFeature_02053cc4(unsigned char* gameObject, int triggerFeature);
extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);
extern "C" void RunDeferredTriggerActions_0206f81c(void* triggerResult);

// USA: UpdateOccupiedTriggerFeature_ov017_0219814c
extern "C" ARM void UpdateOccupiedTriggerFeature_ov017_0219814c(void) {
    GameState* gameState = GameState::GetInstance();
    void* zone = GetZone3D_02012fe4();
    void* flagManager = func_0205ec34();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    struct Struct_ov017_0219814c_2 position = *(struct Struct_ov017_0219814c_2*)((char*)currentLeader + 0x44);
    struct Struct_ov017_0219814c_3 triggerResult;
    struct Struct_ov017_0219814c* triggerFeature;
    struct Struct_ov017_0219814c* occupiedFeature;

    triggerFeature = (struct Struct_ov017_0219814c*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)zone + Enum_ov017_0219814c_108, 3);
    while (triggerFeature != 0) {
        if (IsInsideZoneFeature_02094b9c(triggerFeature, &position)) {
            break;
        }
        triggerFeature = triggerFeature->pNext_70_;
    }

    occupiedFeature = GetOccupiedTriggerFeature_02053ccc((unsigned char*)currentLeader);
    if (occupiedFeature != 0) {
        if (triggerFeature == 0) {
            triggerResult.areaId_4_ = occupiedFeature->areaId_2c_;
            if (RunTrigger_020649b0(flagManager, 5, &triggerResult)) {
                RunDeferredTriggerActions_0206f81c(&triggerResult);
            }
        } else if (triggerFeature != occupiedFeature) {
            triggerResult.areaId_4_ = occupiedFeature->areaId_2c_;
            if (RunTrigger_020649b0(flagManager, 5, &triggerResult)) {
                RunDeferredTriggerActions_0206f81c(&triggerResult);
            }
            triggerResult.pDeferredActions_30_ = 0;
            triggerResult.areaId_4_ = triggerFeature->areaId_2c_;
            if (RunTrigger_020649b0(flagManager, 2, &triggerResult)) {
                RunDeferredTriggerActions_0206f81c(&triggerResult);
            }
        }
    } else if (triggerFeature != 0) {
        triggerResult.areaId_4_ = triggerFeature->areaId_2c_;
        if (RunTrigger_020649b0(flagManager, 2, &triggerResult)) {
            RunDeferredTriggerActions_0206f81c(&triggerResult);
        }
    }
    SetOccupiedTriggerFeature_02053cc4((unsigned char*)currentLeader, (int)triggerFeature);
}
