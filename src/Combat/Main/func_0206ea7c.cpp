#include <globaldefs.h>

struct Struct_0206ea7c_2 {
    unsigned int unknown_0_[7];
};

struct Struct_0206ea7c {
    char unknown_0_[0x334];
    struct Struct_0206ea7c_2 pendingStoryRecords_334_[1];
};

// USA: GetPendingStoryRecord_0206ea7c
extern "C" ARM struct Struct_0206ea7c_2* GetPendingStoryRecord_0206ea7c(struct Struct_0206ea7c* flagManager, int storyRecordIndex) {
    return &flagManager->pendingStoryRecords_334_[storyRecordIndex];
}
