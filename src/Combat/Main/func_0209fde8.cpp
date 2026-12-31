#include <globaldefs.h>

struct Struct_0209daa4 {
    char unknown_0_[0x6c];
    int messageId_6c_;
    char unknown_70_[0x14];
    int monsterId_84_;
    int hasMonsterFadeOut_88_;
};

// USA: SetQuestBattleMonsterMessage_0209fde8
extern "C" ARM void SetQuestBattleMonsterMessage_0209fde8(struct Struct_0209daa4* script, int monsterId, int messageId, int hasMonsterFadeOut) {
    script->monsterId_84_ = monsterId;
    script->hasMonsterFadeOut_88_ = hasMonsterFadeOut;
    script->messageId_6c_ = messageId;
}
