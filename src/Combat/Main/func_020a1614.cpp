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

// USA: SortAccoladesByNumber_020a1614
extern "C" ARM void SortAccoladesByNumber_020a1614(struct Struct_020a1614* table) {
    table->pSortedEntries_8_ = NULL;
    memset(table->pEntryBits_c_, 0, (table->capacity_4_ - 1) / 8 + 1);

    table->pSortedEntries_8_ = TakeNextSortedAccolade_020a171c(table, 1, NULL);
    void* entry = table->pSortedEntries_8_;
    if (entry != NULL) {
        while (entry != NULL) {
            void* nextEntry = TakeNextSortedAccolade_020a171c(table, 1, NULL);
            *(void**)((char*)entry + 8) = nextEntry;
            entry = nextEntry;
        }
    }
    table->sortOrder_10_ = 1;
}
