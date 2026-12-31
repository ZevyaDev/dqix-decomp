#include <globaldefs.h>

struct Struct_0205ec40 {
    unsigned short zoneId_0_;
    unsigned char startStoryChapter_2_;
    unsigned char endStoryChapter_3_;
    unsigned char startStoryStep_4_;
    unsigned char endStoryStep_5_;
    unsigned char triggerType_6_;
    int pConditions_8_;
    int pActions_c_;
    int pNextSameType_10_;
    int pNextType_14_;
};

// USA: InitTrigger_0205ec40
extern "C" ARM void InitTrigger_0205ec40(struct Struct_0205ec40* trigger) {
    trigger->zoneId_0_ = 0;
    trigger->startStoryChapter_2_ = 0;
    trigger->endStoryChapter_3_ = 0;
    trigger->startStoryStep_4_ = 0;
    trigger->endStoryStep_5_ = 0;
    trigger->triggerType_6_ = 0;
    trigger->pConditions_8_ = 0;
    trigger->pActions_c_ = 0;
    trigger->pNextSameType_10_ = 0;
    trigger->pNextType_14_ = 0;
}
