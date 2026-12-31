#include <globaldefs.h>

struct Struct_020a0300 {
    char unknown_0_[0x24];
    unsigned int metalExperience_24_0_ : 24;
    unsigned int unknown_27_0_ : 8;
};

// USA: AddMetalExperienceToSecondRecords_020a0300
extern "C" ARM void AddMetalExperienceToSecondRecords_020a0300(struct Struct_020a0300* secondRecords, unsigned int gainedMetalExperience) {
    unsigned int newMetalExperience = secondRecords->metalExperience_24_0_ + gainedMetalExperience;
    if (newMetalExperience > 0xffffff) {
        newMetalExperience = 0xffffff;
    }
    secondRecords->metalExperience_24_0_ = newMetalExperience;
}
