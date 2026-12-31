#include <globaldefs.h>

struct Struct_0209db28 {
    char unknown_0_[0x8c];
    int eventId_8c_;
};

// USA: SetQuestBattleEventId_0209fe08
extern "C" ARM void SetQuestBattleEventId_0209fe08(struct Struct_0209db28* script, int eventId) {
    script->eventId_8c_ = eventId;
}
