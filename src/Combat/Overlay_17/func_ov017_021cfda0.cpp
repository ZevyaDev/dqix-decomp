#include <globaldefs.h>

struct Struct_02015a98;

extern "C" unsigned char* GetChest_020177a8(unsigned char* zone, int index);
extern "C" void StartChestOpening_02015a98(Struct_02015a98* chest, int openerObjectIndex, int isKeptOpen, int isForced);
extern "C" void* GetZone3D_02012fe4(void* arg0);

struct Struct_ov017_021cfda0 {
    unsigned char unknown_0_[4];
    unsigned short zoneId_4_;
    unsigned short chestIndex_6_;
    unsigned char objectIndex_8_;
};

// USA: func_ov017_021cfda0
extern "C" ARM void func_ov017_021cfda0(void* arg0, Struct_ov017_021cfda0* arg1) {
    unsigned char* var0 = (unsigned char*)GetZone3D_02012fe4(arg0);
    if (arg1->zoneId_4_ != *(unsigned short*)var0) return;
    unsigned char* var1 = GetChest_020177a8(var0, arg1->chestIndex_6_);
    if (!var1) return;
    StartChestOpening_02015a98((struct Struct_02015a98*)var1, arg1->objectIndex_8_, 0, 0);
}
