#include <globaldefs.h>

struct Struct_ov004_02155090 { short unknown_0_; char unknown_2_[4]; };
extern "C" void* func_ov004_021550c8(Struct_ov004_02155090* arg0, int arg1);
extern char* gItemListCompletion_ov004_021707c4;

// USA: CountCollectedItems_ov004_02155090
extern "C" ARM int CountCollectedItems_ov004_02155090(void) {
    Struct_ov004_02155090* categoryEntries = (Struct_ov004_02155090*)gItemListCompletion_ov004_021707c4;
    int collectedCount = 0;
    void* entry = func_ov004_021550c8(categoryEntries, 8);
    if (entry) {
        collectedCount = collectedCount + *((unsigned char*)entry + 5);
        collectedCount = (collectedCount << 16) >> 16;
    }
    return collectedCount;
}
