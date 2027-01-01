#include <globaldefs.h>

struct Struct_ov031_0224e22c_2;
struct Struct_ov031_022069d0;
extern "C" void func_ov031_022070e0(Struct_ov031_0224e22c_2* arg0, Struct_ov031_022069d0* arg1);

extern Struct_ov031_0224e22c_2 gClosedSockets_ov031_0224e230;

// USA: AddToClosedSocketList_ov031_022070f0
extern "C" ARM void AddToClosedSocketList_ov031_022070f0(Struct_ov031_022069d0* socket) {
	func_ov031_022070e0(&gClosedSockets_ov031_0224e230, socket);
}
