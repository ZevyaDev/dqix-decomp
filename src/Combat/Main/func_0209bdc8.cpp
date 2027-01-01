#include <globaldefs.h>

struct Struct_0209bdc8_2 {
    unsigned int unknown_0_;
    unsigned int timeOfDayRule_4_0_ : 3;
    unsigned int : 10;
    unsigned int areaMask_5_5_ : 8;
    unsigned int : 11;
    char unknown_8_[0x18];
};

struct Struct_0209bdc8 {
    struct Struct_0209bdc8_2 groups_0_[6];
    int groupCount_c0_;
};

// USA: FindFieldEncounterGroupByTimeAndArea_0209bdc8
extern "C" ARM struct Struct_0209bdc8_2* FindFieldEncounterGroupByTimeAndArea_0209bdc8(struct Struct_0209bdc8* groups, int timeOfDayIndex, unsigned int areaMask) {
    unsigned int isNight = (timeOfDayIndex == 0);
    int i;
    for (i = 0; i < groups->groupCount_c0_; i++) {
        struct Struct_0209bdc8_2* group = &groups->groups_0_[i];
        if (isNight == group->timeOfDayRule_4_0_ || group->timeOfDayRule_4_0_ == 2) {
            if (areaMask & group->areaMask_5_5_) {
                return group;
            }
        }
    }
    return 0;
}
