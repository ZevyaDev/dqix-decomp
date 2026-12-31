#include <globaldefs.h>
#include <std_library_functions.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct FlagManager_0205faf4_3;
struct Struct_020962f4 {
    unsigned int questId_0_0_ : 9;
    unsigned int unknown_1_1_ : 23;
    unsigned int unknown_4_[3];
};
struct Struct_020962f4_2 { unsigned char acceptedQuestCount_0_; char unknown_1_[3]; Struct_020962f4 acceptedQuests_4_[8]; };
extern "C" FlagManager_0205faf4_3* func_0205ec34();
extern "C" void SetQuestState_0206e164(FlagManager_0205faf4_3*, int, int);

// USA: AddAcceptedQuest_020962f4
extern "C" ARM int AddAcceptedQuest_020962f4(Struct_020962f4_2* questManager, Struct_020962f4 acceptedQuest) {
    Struct_020962f4 acceptedQuestsCopy[8];
    if (questManager->acceptedQuestCount_0_ >= 8) return 0;
    if (!questManager->acceptedQuestCount_0_) memcpy(questManager->acceptedQuests_4_, &acceptedQuest, 16);
    else {
        memcpy(acceptedQuestsCopy, questManager->acceptedQuests_4_, 128);
        unsigned char insertIndex = 0;
        unsigned char high = questManager->acceptedQuestCount_0_ - 1;
        while (high - insertIndex > 1) {
            unsigned char mid = (high + insertIndex) / 2;
            if (acceptedQuest.questId_0_0_ == questManager->acceptedQuests_4_[mid].questId_0_0_) return 0;
            if (questManager->acceptedQuests_4_[mid].questId_0_0_ < acceptedQuest.questId_0_0_) insertIndex = mid;
            else if (questManager->acceptedQuests_4_[mid].questId_0_0_ > acceptedQuest.questId_0_0_) high = mid;
        }
        if (questManager->acceptedQuests_4_[insertIndex].questId_0_0_ <= acceptedQuest.questId_0_0_) {
            if (questManager->acceptedQuests_4_[high].questId_0_0_ < acceptedQuest.questId_0_0_) insertIndex = high + 1;
            else insertIndex = high;
        }
        if (insertIndex < questManager->acceptedQuestCount_0_) memcpy(&questManager->acceptedQuests_4_[insertIndex + 1], &acceptedQuestsCopy[insertIndex], (questManager->acceptedQuestCount_0_ - insertIndex) * 16);
        memcpy(&questManager->acceptedQuests_4_[insertIndex], &acceptedQuest, 16);
    }
    SetQuestState_0206e164(func_0205ec34(), acceptedQuest.questId_0_0_, 2);
    ++questManager->acceptedQuestCount_0_;
    return 1;
}
