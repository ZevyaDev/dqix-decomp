#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);

struct Struct_020a8304_3 { unsigned char dqLocationId_0_; unsigned char listIndex_1_; char unknown_2_[0x2c - 2]; };
struct Struct_020a8304 {
    struct Struct_020a8304_3* pDestinations_0_;
    char unknown_4_[2];
    unsigned short destinationCount_6_;
};

// USA: FindNextFlaggedDestination_020a8458
extern "C" ARM struct Struct_020a8304_3* FindNextFlaggedDestination_020a8458(struct Struct_020a8304* destinationList) {
    void* flagManager = func_0205ec34();
    unsigned char lowestDQLocationId = 0xff;
    int foundIndex = 0;
    for (int i = 0; i < destinationList->destinationCount_6_; i++) {
        struct Struct_020a8304_3* destination = (struct Struct_020a8304_3*)((char*)destinationList->pDestinations_0_ + i * 0x2c);
        if (destination->listIndex_1_ == 0xff) {
            if (destination->dqLocationId_0_ < lowestDQLocationId) {
                if (func_0206dfb0((int)flagManager, (unsigned char*)flagManager + 0x8c, destination->dqLocationId_0_ + 0x200)) {
                    lowestDQLocationId = destination->dqLocationId_0_;
                    foundIndex = i & 0xff;
                }
            }
        }
    }
    return (lowestDQLocationId != 0xff) ? (struct Struct_020a8304_3*)((char*)destinationList->pDestinations_0_ + foundIndex * 0x2c) : 0;
}
