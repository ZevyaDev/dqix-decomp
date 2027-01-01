#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetOccupiedTriggerFeature_02053ccc(unsigned char*);
extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);

// USA: RunGestureTrigger_02064a9c
extern "C" ARM int RunGestureTrigger_02064a9c(void* flagManager, void* triggerResult) {
    void* occupiedFeature = GetOccupiedTriggerFeature_02053ccc((unsigned char*)(GameState::GetInstance()->GetUnknownGameObject()));
    if (occupiedFeature != NULL) {
        if (*(int*)((char*)occupiedFeature + 4) == 3) {
            *(int*)((char*)triggerResult + 4) = *(unsigned char*)((char*)occupiedFeature + 0x2c);
        }
    } else {
        signed char currentAreaId = *(signed char*)((char*)flagManager + 0x491);
        if (currentAreaId > -1) {
            *(int*)((char*)triggerResult + 4) = currentAreaId;
        }
    }
    return RunTrigger_020649b0(flagManager, 0x13, triggerResult);
}
