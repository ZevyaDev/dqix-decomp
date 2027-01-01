#include <globaldefs.h>

extern "C" void DisplayActionEntryResults_ov025_021d8ab8(void* battleScene, void* action, int entryKind, int listOrder, int entryIndex);

struct Struct_ov025_021d8a40 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
};

// USA: DisplayActionTargetResults_ov025_021d8a40
extern "C" ARM void DisplayActionTargetResults_ov025_021d8a40(void* battleScene, struct Struct_ov025_021d8a40* action) {
    int entryCounts[2];
    entryCounts[0] = action->targetCount_9_;
    entryCounts[1] = action->actorCount_8_;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < entryCounts[i]; j++) {
            DisplayActionEntryResults_ov025_021d8ab8(battleScene, action, 1, 6, i);
        }
    }
}
