#include <globaldefs.h>

struct NPCManager_0203dce4_2;
struct NPC_0203dce4;
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" NPC_0203dce4* GetNPCByIndex_0203dce4(NPCManager_0203dce4_2* npcManager, int index);

struct Struct_02065758 {
    #if defined(jpn)
    unsigned char unknown_0_[0x1708];
#else
    unsigned char unknown1_0_[0x1838];
#endif
    int npcIndex_1838_;
    #if defined(jpn)
    unsigned char unknown_170c_[0x1787 - 0x1708 - 4];
#else
    unsigned char unknown_183c_[0x1959 - 0x1838 - 4];
#endif
    unsigned char markTicksLeft_1959_;
    #if defined(jpn)
    unsigned char unknown_1788_[0x17e7 - 0x1787 - 1];
#else
    unsigned char unknown_195a_[0x19b7 - 0x1959 - 1];
#endif
    unsigned char isMarkVisible_19b7_;
};

// USA: UpdateTalkingNPCMark_02065758
extern "C" ARM int UpdateTalkingNPCMark_02065758(Struct_02065758* window, int numTicks) {
    NPC_0203dce4* npc;
    int isMarkStillVisible;
    unsigned char elapsedTicks;

    npc = GetNPCByIndex_0203dce4((NPCManager_0203dce4_2*)GetNPCManager_0203cf4c(), window->npcIndex_1838_);
    if (npc == NULL) {
        return 0;
    }
    if (window->isMarkVisible_19b7_ == 0) {
        return 0;
    }
    elapsedTicks = (unsigned char)numTicks;
    isMarkStillVisible = 1;
    if (window->markTicksLeft_1959_ < elapsedTicks) {
        window->markTicksLeft_1959_ = 0;
    } else {
        window->markTicksLeft_1959_ = window->markTicksLeft_1959_ - elapsedTicks;
    }
    if (window->markTicksLeft_1959_ == 0) {
        isMarkStillVisible = 0;
        window->isMarkVisible_19b7_ = 0;
    }
    return isMarkStillVisible;
}
