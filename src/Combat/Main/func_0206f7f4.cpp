#include <globaldefs.h>

struct Struct_0206f7f4 {
    int unknown_0_;
    int tagCount_4_;
    short tagValues_8_[1];
};

// USA: GetFacilityTagValue_0206f7f4
extern "C" ARM int GetFacilityTagValue_0206f7f4(struct Struct_0206f7f4 *facilityTags, int tagIndex) {
    if (tagIndex < 0 || facilityTags->tagCount_4_ <= tagIndex) {
        return -1;
    }
    return facilityTags->tagValues_8_[tagIndex];
}
