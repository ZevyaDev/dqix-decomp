#include <globaldefs.h>

struct Struct_020a01ec {
    char unknown_0_[0x18];
    unsigned int partyWipeCount_18_0_ : 16;
    unsigned int unknown_1a_0_ : 16;
};

// USA: AddPartyWipeCountToSecondRecords_020a01ec
extern "C" ARM void AddPartyWipeCountToSecondRecords_020a01ec(struct Struct_020a01ec* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->partyWipeCount_18_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->partyWipeCount_18_0_ = newCount;
}
