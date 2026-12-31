#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* TakeNextSortedAccolade_020a171c(void* table, int sortOrder, void* gender);

struct Struct_020a1614 {
    unsigned int unknown_0_;
    unsigned short capacity_4_;
    unsigned short unknown_6_;
    void* pSortedEntries_8_;
    unsigned char* pEntryBits_c_;
    unsigned char sortOrder_10_;
};

// USA: func_020a1614
extern "C" ARM void func_020a1614(struct Struct_020a1614* arg0) {
    arg0->pSortedEntries_8_ = NULL;
    memset(arg0->pEntryBits_c_, 0, (arg0->capacity_4_ - 1) / 8 + 1);

    arg0->pSortedEntries_8_ = TakeNextSortedAccolade_020a171c(arg0, 1, NULL);
    void* var0 = arg0->pSortedEntries_8_;
    if (var0 != NULL) {
        while (var0 != NULL) {
            void* var1 = TakeNextSortedAccolade_020a171c(arg0, 1, NULL);
            *(void**)((char*)var0 + 8) = var1;
            var0 = var1;
        }
    }
    arg0->sortOrder_10_ = 1;
}
