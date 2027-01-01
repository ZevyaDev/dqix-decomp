#if defined(jpn)
enum { Enum_ov017_021983e0_14076 = 0x34ec, Enum_ov017_021983e0_108 = 0x8c };
#else
enum { Enum_ov017_021983e0_14076 = 0x36fc, Enum_ov017_021983e0_108 = 0x6c };
#endif

#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);
extern "C" int IsInsideZoneFeature_02094b9c(void* feature, void* position);
int fix32ReduceAngle0To2Pi(int angle);
extern "C" void ResetInteractionPrompt_ov017_0219a674(unsigned char* prompt);
extern "C" void ScaleLeaderSpeedByInputDirection_ov017_0218da48(void* gameResources, int angle, int speedScale, int dotThreshold, unsigned char isInputIgnored);
struct Struct_ov009_0218aa28 { int unknown_0_, unknown_4_, unknown_8_; };
extern "C" short GetAngleToTarget_ov017_021a4700(struct Struct_ov009_0218aa28* position, int facing, struct Struct_ov009_0218aa28* targetPosition);
extern "C" void SubmitInteractionPrompt_ov017_0219b33c(void* gameResources, void* candidate);

struct Struct_ov017_021983e0_2 {
    int unknown_0_, unknown_4_, unknown_8_;
};

struct Struct_ov017_021983e0_3 {
    unsigned char unknown_0_[0x20];
    short facing_20_;
    unsigned char unknown_22_[0x70 - 0x22];
    struct Struct_ov017_021983e0_3* pNext_70_;
};

struct Struct_ov017_021983e0 {
    unsigned char kind_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned char unknown_4_;
    unsigned char unknown_5_[3];
    void* pZoneFeature_8_;
    int unknown_c_;
    short angleOffset_10_;
    unsigned short unknown_12_;
};

// USA: SubmitLootContainerPrompt_ov017_021983e0
extern "C" ARM void SubmitLootContainerPrompt_ov017_021983e0(unsigned char* gameResources) {
    if (IsQueueEmpty_02046b08(*(void***)(gameResources + Enum_ov017_021983e0_14076))) {
        GameState* gameState = GameState::GetInstance();
        void* zone = GetZone3D_02012fe4();
        func_020100bc(gameState);
        GameObject* currentLeader = gameState->GetUnknownGameObject();
        if (IsPerformingGesture_020535c8((signed char*)currentLeader) == 0) {
            struct Struct_ov017_021983e0_2 leaderPosition = *(struct Struct_ov017_021983e0_2*)((char*)currentLeader + 0x44);
            struct Struct_ov017_021983e0_3* containerFeature = (struct Struct_ov017_021983e0_3*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)zone + Enum_ov017_021983e0_108, 5);
            while (containerFeature != NULL) {
                if (IsInsideZoneFeature_02094b9c(containerFeature, &leaderPosition) != 0) {
                    int oppositeAngle = (short)fix32ReduceAngle0To2Pi(containerFeature->facing_20_ + 0x3244);
                    ScaleLeaderSpeedByInputDirection_ov017_0218da48(gameResources, oppositeAngle, 0xccc, 0x800 - 0xccc, 0);
                    struct Struct_ov017_021983e0 prompt;
                    ResetInteractionPrompt_ov017_0219a674((unsigned char*)&prompt);
                    prompt.kind_0_ = 7;
                    prompt.pZoneFeature_8_ = containerFeature;
                    prompt.angleOffset_10_ = GetAngleToTarget_ov017_021a4700((struct Struct_ov009_0218aa28*)((char*)currentLeader + 0x44), (short)currentLeader->obj3D_.rotation_.y, (struct Struct_ov009_0218aa28*)((char*)containerFeature + 8));
                    SubmitInteractionPrompt_ov017_0219b33c(gameResources, &prompt);
                    return;
                }
                containerFeature = containerFeature->pNext_70_;
            }
        }
    }
}
