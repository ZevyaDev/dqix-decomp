#include <globaldefs.h>

extern "C" int CopyRoomSelectMenuToVRAM_ov003_0217daa4(int roomSelectMenu);

struct Struct_020dae80 { char unknown_0_[0xc]; int pRoomSelectMenu_c_; };

// USA: CopyRoomSelectTaskToVRAM_020dae80
extern "C" ARM int CopyRoomSelectTaskToVRAM_020dae80(struct Struct_020dae80* task) {
    int roomSelectMenu = task->pRoomSelectMenu_c_;
    if (roomSelectMenu == 0) return roomSelectMenu;
    return CopyRoomSelectMenuToVRAM_ov003_0217daa4(roomSelectMenu);
}
