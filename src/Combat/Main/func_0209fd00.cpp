#include <globaldefs.h>
#if defined(jpn)
enum { Enum_0209fd00_9196 = 0x240c };
#else
enum { Enum_0209fd00_9196 = 0x23ec };
#endif

#include "Grotto/Main/ActiveGrottoClass.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int func_0201b5d8(int arg0);

struct Struct_0209fd00 {
    char unknown_0_[4];
    char* pBattle_4_;
};

struct Struct_0209fd00_2 {
    unsigned short zoneId_0_;
};

// USA: GetBattleGrottoFloor_0209fd00
extern "C" ARM int GetBattleGrottoFloor_0209fd00(struct Struct_0209fd00* script) {
    struct Struct_0209fd00_2* battleSetup = *(struct Struct_0209fd00_2**)(script->pBattle_4_ + 0x8e18);
    if (battleSetup == 0) return -1;
    int floor = battleSetup->zoneId_0_ % 20;
    ActiveGrottoClass* grotto = (ActiveGrottoClass*)((char*)GetZone3D_02012fe4() + Enum_0209fd00_9196);
    if (grotto == 0) {
        floor = 0;
    } else if (func_0201b5d8(battleSetup->zoneId_0_)) {
        floor = grotto->GetFloorCount() + 1;
    }
    return floor;
}
