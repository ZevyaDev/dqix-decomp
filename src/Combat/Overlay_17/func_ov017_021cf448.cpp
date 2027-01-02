#include <globaldefs.h>

extern "C" void StartCallToArms_ov017_021bff8c(int gameResources, int callerIndex);

struct Struct_ov017_021cf448 {
    char unknown_0_[4];
    int positionX_4_;
    int positionY_8_;
    int positionZ_c_;
    unsigned short zoneId_10_;
    struct {
        unsigned char unknown_0_0_ : 1;
        unsigned char unknown_0_1_ : 1;
    } unknown_12_;
    signed char callerIndex_13_;
};

// USA: HandleCallToArmsStatePacket_ov017_021cf448
extern "C" ARM void HandleCallToArmsStatePacket_ov017_021cf448(int senderIndex, Struct_ov017_021cf448* packet, unsigned char* gameState, int gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021cf448_32636=0x7ca8, Enum_ov017_021cf448_32640=0x7cac, Enum_ov017_021cf448_32644=0x7cb0, Enum_ov017_021cf448_32648=0x7cb4, Enum_ov017_021cf448_32628=0x7ca0, Enum_ov017_021cf448_32629=0x7ca1};
#else
 enum {Enum_ov017_021cf448_32636=0x7f7c, Enum_ov017_021cf448_32640=0x7f80, Enum_ov017_021cf448_32644=0x7f84, Enum_ov017_021cf448_32648=0x7f88, Enum_ov017_021cf448_32628=0x7f74, Enum_ov017_021cf448_32629=0x7f75};
#endif
    *(int*)(gameState + Enum_ov017_021cf448_32636) = packet->positionX_4_;
    *(int*)(gameState + Enum_ov017_021cf448_32640) = packet->positionY_8_;
    *(int*)(gameState + Enum_ov017_021cf448_32644) = packet->positionZ_c_;
    *(unsigned short*)(gameState + Enum_ov017_021cf448_32648) = packet->zoneId_10_;
    gameState[Enum_ov017_021cf448_32628] = packet->unknown_12_.unknown_0_0_;
    gameState[Enum_ov017_021cf448_32629] = packet->unknown_12_.unknown_0_1_;
    if (gameState[Enum_ov017_021cf448_32628] != 0) {
        StartCallToArms_ov017_021bff8c(gameResources, packet->callerIndex_13_);
    }
}
