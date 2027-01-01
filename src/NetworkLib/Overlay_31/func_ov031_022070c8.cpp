#include <globaldefs.h>

struct Struct_ov031_0224e22c_2;
struct Struct_ov031_022069d0;
extern "C" void func_ov031_022070e0(Struct_ov031_0224e22c_2* arg0, Struct_ov031_022069d0* arg1);

extern Struct_ov031_0224e22c_2 gSocketList_ov031_0224e22c;

// USA: AddToSocketList_ov031_022070c8
extern "C" ARM void AddToSocketList_ov031_022070c8(Struct_ov031_022069d0* socket) {
    func_ov031_022070e0(&gSocketList_ov031_0224e22c, socket);
}
