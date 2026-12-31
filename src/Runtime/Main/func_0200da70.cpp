#include <globaldefs.h>

struct Struct_0200da70 {
    unsigned int pFunctionStart_0_;
    unsigned int sizeAndInlineFlag_4_;
    int unknown_8_;
};

// USA: FindUnwindTableEntry_0200da70
extern "C" ARM void* FindUnwindTableEntry_0200da70(struct Struct_0200da70* unwindTable, int entryCount, unsigned int codeAddress) {
    int low = 0;
    int high = entryCount - 1;
    if (high < 0) goto notfound;
    do {
        int mid = (low + high) >> 1;
        struct Struct_0200da70* entry = &unwindTable[mid];
        if (codeAddress < entry->pFunctionStart_0_) {
            high = mid - 1;
        } else {
            unsigned int functionEnd = entry->pFunctionStart_0_ + (entry->sizeAndInlineFlag_4_ & ~1);
            if (codeAddress > functionEnd) {
                low = mid + 1;
            } else {
                return entry;
            }
        }
    } while (low <= high);
notfound:
    return 0;
}
