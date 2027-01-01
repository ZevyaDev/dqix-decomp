#include <globaldefs.h>

extern "C" void* GetEquipmentBagCounts_0207c60c(void* bag, unsigned int category);
extern "C" signed short GetEquipmentBagCapacity_0207c620(unsigned char* bag, unsigned int category);

// USA: GetNthEquipmentBagItemCount_0207c72c
extern "C" ARM short GetNthEquipmentBagItemCount_0207c72c(void* bag, unsigned int category, short itemIndex) {
    signed char* counts = (signed char*)GetEquipmentBagCounts_0207c60c(bag, category);
    if (counts == NULL) return 0;
    short heldCount = 0;
    short capacity = GetEquipmentBagCapacity_0207c620((unsigned char*)bag, category);
    unsigned int i;
    for (i = 0; i < capacity; i++) {
        if (*counts > 0) {
            if (itemIndex == heldCount) return *counts;
            heldCount++;
        }
        counts++;
    }
    return 0;
}
