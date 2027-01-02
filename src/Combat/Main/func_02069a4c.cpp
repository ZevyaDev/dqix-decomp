#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int ParseTagNumbers_020696bc(int text, int* values, int count);
extern "C" int GetMessageWindow_020421a0(void);

struct Struct_02069a4c { void* pOutput_0_; };

struct Struct_02069a4c_2 {
    char unknown_0_[0x194e];
    signed char memberIndices_194e_[4];
    signed char entryKinds_1952_[4];
    signed char entryCount_1956_;
};

// USA: ApplyStTag_02069a4c
extern "C" ARM int ApplyStTag_02069a4c(struct Struct_02069a4c* output, int text) {
    int values[3];
    struct Struct_02069a4c_2* window;
    int memberIndex, entryKind;

    ParseTagNumbers_020696bc(text, &values[1], 2);

    window = (struct Struct_02069a4c_2*)GetMessageWindow_020421a0();
    entryKind = values[2];

    window->entryCount_1956_ = window->entryCount_1956_ % 4;
    memberIndex = values[1];
    window->memberIndices_194e_[window->entryCount_1956_] = (signed char)memberIndex;
    window->entryKinds_1952_[window->entryCount_1956_] = (signed char)entryKind;
    window->entryCount_1956_ = window->entryCount_1956_ + 1;

    {
        void* destination = output->pOutput_0_;
        *(unsigned short*)&values[0] = 0xff1c;
        memcpy(destination, &values[0], 2);
    }

    return 2;
}
