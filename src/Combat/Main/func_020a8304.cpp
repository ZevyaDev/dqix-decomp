#include <globaldefs.h>

struct Struct_020a8304_3 { unsigned char dqLocationId_0_; unsigned char listIndex_1_; char unknown_2_[0x2c - 2]; };
struct Struct_020a8304 {
    struct Struct_020a8304_3* pDestinations_0_;
    char unknown_4_[2];
    unsigned short destinationCount_6_;
};

extern "C" struct Struct_020a8304_3* FindNextFlaggedDestination_020a8458(struct Struct_020a8304* destinationList);

struct Struct_020a8304_2 {
    struct Struct_020a8304_3* pDestinations_0_;
    char unknown_4_[2];
    unsigned short destinationCount_6_;
    struct Struct_020a8304_3* pFirstDestination_8_;
    unsigned short entryCount_c_;
};

// USA: ListFlaggedDestinations_020a8304
extern "C" ARM void ListFlaggedDestinations_020a8304(struct Struct_020a8304_2* destinationList) {
    int i;
    for (i = 0; i < destinationList->destinationCount_6_; i++) {
        struct Struct_020a8304_3* destination = (struct Struct_020a8304_3*)((char*)destinationList->pDestinations_0_ + i * 0x2c);
        destination->listIndex_1_ = 0xff;
    }
    destinationList->pFirstDestination_8_ = 0;
    destinationList->entryCount_c_ = 0;
    struct Struct_020a8304_3* currentDestination = FindNextFlaggedDestination_020a8458((struct Struct_020a8304*)destinationList);
    if (currentDestination == 0) {
        return;
    }
    destinationList->pFirstDestination_8_ = currentDestination;
    currentDestination->listIndex_1_ = 0;
    destinationList->entryCount_c_ = destinationList->entryCount_c_ + 1;
    unsigned char listIndex = 1;
    while (currentDestination != 0) {
        struct Struct_020a8304_3* nextDestination = FindNextFlaggedDestination_020a8458((struct Struct_020a8304*)destinationList);
        *(int*)((char*)currentDestination + 0x28) = (int)nextDestination;
        if (nextDestination != 0) {
            nextDestination->listIndex_1_ = listIndex;
            listIndex = (unsigned char)(listIndex + 1);
            destinationList->entryCount_c_ = destinationList->entryCount_c_ + 1;
        }
        currentDestination = nextDestination;
    }
}
