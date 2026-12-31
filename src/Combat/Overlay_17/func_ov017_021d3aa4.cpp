#if defined(jpn)
enum { Enum_ov017_021d3aa4_2856 = 0x908 };
#else
enum { Enum_ov017_021d3aa4_2856 = 0xb28 };
#endif

#include <globaldefs.h>
#include "Combat/LootPointEvent.h"

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void GetFieldItemSpots_0208e0a8(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" ARM int* GetFieldItemSpotByIndex_020120b8(char* gameState, int spotIndex);
extern "C" int TakeFieldItemSpotItems_ov017_021d3950(void* packetBody);

struct Struct_ov017_021d3aa4 {
    unsigned char unknown_0_[4];
    unsigned char unknown_4_;
    signed char takerObjectIndex_5_;
    unsigned char unknown_6_;
    unsigned char spotIndex_7_;
    Struct_0208ec78 itemSpot_8_;
};

// USA: func_ov017_021d3aa4
extern "C" ARM void func_ov017_021d3aa4(int arg0, struct Struct_ov017_021d3aa4* arg1, char* arg2, int arg3, struct LocalWireless_0202c1a4* arg4) {
    GetFieldItemSpots_0208e0a8();
    unsigned char* var0 = *(unsigned char**)((char*)arg3 + 0x3000 + Enum_ov017_021d3aa4_2856);

    if (IsNotLocalWirelessGuest_0202c508(arg4)) {
        if (arg1->unknown_4_ != 1) return;

        if (TakeFieldItemSpotItems_ov017_021d3950(&arg1->unknown_4_) != 0) {
            SendFieldItemSpotAction_ov017_021d38f8(1, arg0, arg1->unknown_6_, arg1->spotIndex_7_, &arg1->itemSpot_8_);
        } else {
            SendFieldItemSpotAction_ov017_021d38f8(2, arg0, arg1->unknown_6_, arg1->spotIndex_7_, &arg1->itemSpot_8_);
        }
        return;
    }

    if (arg0 != 0) return;

    if (arg1->unknown_4_ == 0) {
        int* var1 = GetFieldItemSpotByIndex_020120b8(arg2, arg1->spotIndex_7_);
        if (var1) *var1 = arg1->itemSpot_8_.word_0_;
    } else if (arg1->unknown_4_ == 1) {
        signed char var2 = GetOwnProtagonistObjectIndex_0202c1a4(arg4);
        if (arg1->takerObjectIndex_5_ == var2) {
            if (var0[2] != 0) var0[9] = 1;
        }
        TakeFieldItemSpotItems_ov017_021d3950(&arg1->unknown_4_);
    } else if (arg1->unknown_4_ == 2) {
        signed char var3 = GetOwnProtagonistObjectIndex_0202c1a4(arg4);
        if (arg1->takerObjectIndex_5_ == var3) {
            var0[9] = 2;
        }
    }
}
