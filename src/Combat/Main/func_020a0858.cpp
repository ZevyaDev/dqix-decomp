#include <globaldefs.h>

struct Struct_020a0858 {
    char unknown_0_[0x48];
    unsigned int metalExperience_48_;
};

// USA: AddMetalExperience_020a0858
extern "C" ARM void AddMetalExperience_020a0858(struct Struct_020a0858* records, unsigned int gainedMetalExperience) {
    unsigned int oldMetalExperience = records->metalExperience_48_;
    unsigned int newMetalExperience = gainedMetalExperience + oldMetalExperience;
    if (newMetalExperience < oldMetalExperience) {
        newMetalExperience = 0xffffffff;
    }
    records->metalExperience_48_ = newMetalExperience;
}
