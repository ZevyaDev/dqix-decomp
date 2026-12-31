#include <globaldefs.h>

struct Struct_0202ba08_3 { char unknown_0_[6]; };
struct Struct_0202ba08_4 { char unknown_0_[0x20]; };
struct Struct_0202ba08 { unsigned int unknown_0_[0x20]; };

struct Struct_0202ba08_2 {
    unsigned short halfwordCount_0_;
    unsigned short unknown_2_;
    struct Struct_0202ba08_3 hostId_4_;
    unsigned short ssidLength_a_;
    struct Struct_0202ba08_4 ssid_c_;
    unsigned short flags_2c_;
    unsigned short unknown_2e_;
    unsigned short unknown_30_;
    unsigned short unknown_32_;
    unsigned short unknown_34_;
    unsigned short channel_36_;
    unsigned short unknown_38_;
    unsigned short unknown_3a_;
    unsigned short gameInfoLength_3c_;
    unsigned short elementCount_3e_;
    struct Struct_0202ba08 gameInfo_40_;
};

// USA: CopyFoundHost_0202ba08
extern "C" ARM struct Struct_0202ba08_2* CopyFoundHost_0202ba08(struct Struct_0202ba08_2* destination, struct Struct_0202ba08_2* source) {
    destination->halfwordCount_0_ = source->halfwordCount_0_;
    destination->unknown_2_ = source->unknown_2_;
    destination->hostId_4_ = source->hostId_4_;
    destination->ssidLength_a_ = source->ssidLength_a_;
    destination->ssid_c_ = source->ssid_c_;
    destination->flags_2c_ = source->flags_2c_;
    destination->unknown_2e_ = source->unknown_2e_;
    destination->unknown_30_ = source->unknown_30_;
    destination->unknown_32_ = source->unknown_32_;
    destination->unknown_34_ = source->unknown_34_;
    destination->channel_36_ = source->channel_36_;
    destination->unknown_38_ = source->unknown_38_;
    destination->unknown_3a_ = source->unknown_3a_;
    destination->gameInfoLength_3c_ = source->gameInfoLength_3c_;
    destination->elementCount_3e_ = source->elementCount_3e_;
    destination->gameInfo_40_ = source->gameInfo_40_;
    return destination;
}
