#include <globaldefs.h>
extern "C" void* GetOccupiedTriggerFeature_02053ccc(unsigned char*);
#include "GameState/GameState.h"

extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);

// USA: RunItemUseTrigger_02064a40
extern "C" ARM int RunItemUseTrigger_02064a40(void* flagManager, void* triggerResult) {
    void* occupiedFeature = GetOccupiedTriggerFeature_02053ccc((unsigned char*)(GameState::GetInstance()->GetProtagonist()));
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
    return RunTrigger_020649b0(flagManager, 9, triggerResult);
}
