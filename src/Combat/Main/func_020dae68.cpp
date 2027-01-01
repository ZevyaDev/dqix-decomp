#include <globaldefs.h>

extern "C" void DrawRoomSelectMenu_ov003_0217da48(void* roomSelectMenu);

struct Struct_020dae68 {
    unsigned char unknown_0_[0xc];
    void* pRoomSelectMenu_c_;
};

// USA: DrawRoomSelectTask2D_020dae68
extern "C" ARM void DrawRoomSelectTask2D_020dae68(Struct_020dae68* task) {
    void* roomSelectMenu = task->pRoomSelectMenu_c_;
    if (roomSelectMenu != NULL) {
        DrawRoomSelectMenu_ov003_0217da48(roomSelectMenu);
    }
}
