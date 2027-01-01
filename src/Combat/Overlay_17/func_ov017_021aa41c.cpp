#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "GameState/GameState.h"

extern "C" int GetStoryChapter_0201079c(char* gameState);
extern "C" int GetStoryStep_020107d0(char* gameState);
extern "C" int GetStorySubStep_02010804(char* gameState);
void SetBrightness(GameResources*, int, int);
extern "C" void SetZoneEntryToCurrentPlace_ov017_0219bcac(unsigned char isQuestersRestLevelApplied);
extern "C" void SetStoryChapter_02010774(char* gameState, int chapter);
extern "C" void SetStoryStep_020107a8(char* gameState, int step);
extern "C" void SetStorySubStep_020107dc(char* gameState, int subStep);

struct Struct_ov017_021aa41c {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
    unsigned char unknown_2_[6];
    unsigned short storyChapter_8_;
    unsigned short storyStep_a_;
    unsigned short storySubStep_c_;
};

// USA: UpdateStoryProgressTask_ov017_021aa41c
extern "C" ARM void UpdateStoryProgressTask_ov017_021aa41c(Struct_ov017_021aa41c* task) {
    GameState* gameState = GameState::GetInstance();
    char* gameStateBytes = (char*)gameState;
    int storyChapter = GetStoryChapter_0201079c(gameStateBytes);
    int storyStep = GetStoryStep_020107d0(gameStateBytes);
    int storySubStep = GetStorySubStep_02010804(gameStateBytes);
    if (storyChapter * 10000 + storyStep * 100 + storySubStep != task->storyChapter_8_ * 10000 + task->storyStep_a_ * 100 + task->storySubStep_c_) {
        SetZoneEntryToCurrentPlace_ov017_0219bcac(0);
    } else {
        GameResources* gameResources = GetGameResources();
        SetBrightness(gameResources, 0, 30);
    }
    SetStoryChapter_02010774(gameStateBytes, task->storyChapter_8_);
    SetStoryStep_020107a8(gameStateBytes, task->storyStep_a_);
    SetStorySubStep_020107dc(gameStateBytes, task->storySubStep_c_);
    task->isFinished_1_ = 1;
}
