#include <globaldefs.h>

struct Struct_ov004_02153860 { char unknown_0_[5]; unsigned char unknown_5_; };
extern "C" Struct_ov004_02153860* FindWardrobeCompletionCategoryEntry_ov004_021538b4(Struct_ov004_02153860* categoryEntries, int category);
extern Struct_ov004_02153860* gWardrobeCompletion_ov004_021707c0;

// USA: CountCollectedArmour_ov004_02153860
extern "C" ARM short CountCollectedArmour_ov004_02153860(void) {
    short collectedCount = 0;
    for (short i = 1; i <= 6; i++) {
        Struct_ov004_02153860* entry = FindWardrobeCompletionCategoryEntry_ov004_021538b4(gWardrobeCompletion_ov004_021707c0, i);
        if (entry) collectedCount = collectedCount + entry->unknown_5_;
    }
    return collectedCount;
}
