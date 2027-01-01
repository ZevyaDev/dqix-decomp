#include <globaldefs.h>

#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void func_0202ae18();
extern "C" void ShowBMDJEntry_0201bd04(void* zone, int entryId, int bmdjId);
extern "C" void HideBMDJEntry_0201bd3c(void* zone, int entryId, int bmdjId);
extern "C" int GetStoryChapter_0201079c(char* gameState);
struct Struct_02040774_2;
extern "C" void SetObject3DPosition_020407b4(struct Struct_02040774_2* object, int x, int y, int z);

struct Struct_020ad1f8 {
#if defined(jpn)
    char unknown_0_[0xf4];
#else
    char unknown1_0_[0xb4];
#endif
    unsigned short starflightStop_b4_;
};

struct Struct_020ad1f8_2 {
    unsigned short zoneId_0_;
    char unknown_2_[0x2700 - 2];
    struct Struct_020ad1f8 unknown_2700_;
};

// USA: UpdateStoppedStarflightScenery_020ad1f8
extern "C" ARM void UpdateStoppedStarflightScenery_020ad1f8(struct Struct_020ad1f8_2* zone) {
    GameState* gameState = GameState::GetInstance();
    GetGameResources();
    func_0202ae18();
    gameState->GetPartyMemberByIndex(0);
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    Vector3i leaderPosition = currentLeader->obj3D_.position_;

    if (zone->zoneId_0_ == 0x1198) {
        if (zone->unknown_2700_.starflightStop_b4_ == 1) {
            ShowBMDJEntry_0201bd04(zone, 7, 0);
            ShowBMDJEntry_0201bd04(zone, 8, 0);
            ShowBMDJEntry_0201bd04(zone, 6, 0);
            HideBMDJEntry_0201bd3c(zone, 5, 0);
            return;
        }
        HideBMDJEntry_0201bd3c(zone, 7, 0);
        HideBMDJEntry_0201bd3c(zone, 8, 0);
        HideBMDJEntry_0201bd3c(zone, 6, 0);
        ShowBMDJEntry_0201bd04(zone, 5, 0);
        if (leaderPosition.x < -0xc400 && leaderPosition.z < -0xf4cc) {
            SetObject3DPosition_020407b4((struct Struct_02040774_2*)currentLeader, -0xc4cc, 0x42b8, -0xe385);
        }
        return;
    } else if (zone->zoneId_0_ == 0x10cd) {
        if (zone->unknown_2700_.starflightStop_b4_ == 3) {
            ShowBMDJEntry_0201bd04(zone, 2, 0);
            ShowBMDJEntry_0201bd04(zone, 1, 0);
            HideBMDJEntry_0201bd3c(zone, 0xa, 0);
            return;
        }
        HideBMDJEntry_0201bd3c(zone, 2, 0);
        HideBMDJEntry_0201bd3c(zone, 1, 0);
        ShowBMDJEntry_0201bd04(zone, 0xa, 0);
        if (leaderPosition.x > -0xa66 && leaderPosition.x < 0x999 && leaderPosition.z > 0x2999) {
            SetObject3DPosition_020407b4((struct Struct_02040774_2*)currentLeader, 0, -0x5ccc, 0x2000);
        }
        return;
    } else if (zone->zoneId_0_ == 0x1130) {
        int storyChapter = GetStoryChapter_0201079c((char*)gameState);
        if (zone->unknown_2700_.starflightStop_b4_ == 5 || storyChapter >= 0x13) {
            ShowBMDJEntry_0201bd04(zone, 0x17, 0);
            ShowBMDJEntry_0201bd04(zone, 1, 0);
            HideBMDJEntry_0201bd3c(zone, 0x19, 0);
            return;
        }
        HideBMDJEntry_0201bd3c(zone, 0x17, 0);
        HideBMDJEntry_0201bd3c(zone, 1, 0);
        ShowBMDJEntry_0201bd04(zone, 0x19, 0);
        if (leaderPosition.x > -0x2800 && leaderPosition.x < -0x1333 && leaderPosition.z > 0x2800) {
            SetObject3DPosition_020407b4((struct Struct_02040774_2*)currentLeader, -0x1e66, -0x5ccc, 0x1ccc);
        }
    }
}
