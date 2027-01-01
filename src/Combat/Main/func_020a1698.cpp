#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* TakeNextSortedAccolade_020a171c(void* table, int sortOrder, void* gender);

struct Struct_020a1698 {
    unsigned int unknown_0_;
    unsigned short capacity_4_;
    unsigned short unknown_6_;
    void* pSortedEntries_8_;
    unsigned char* pEntryBits_c_;
    unsigned char sortOrder_10_;
};

// USA: SortAccoladesByName_020a1698
extern "C" ARM void SortAccoladesByName_020a1698(Struct_020a1698* table, void* gender) {
    table->pSortedEntries_8_ = NULL;
    memset(table->pEntryBits_c_, 0, (table->capacity_4_ - 1) / 8 + 1);

    int sortOrder = 2;
    table->pSortedEntries_8_ = TakeNextSortedAccolade_020a171c(table, sortOrder, gender);
    void* entry = table->pSortedEntries_8_;
    if (entry != NULL) {
        while (entry != NULL) {
            void* nextEntry = TakeNextSortedAccolade_020a171c(table, sortOrder, gender);
            *(void**)((char*)entry + 8) = nextEntry;
            entry = nextEntry;
        }
    }
    table->sortOrder_10_ = 2;
}
