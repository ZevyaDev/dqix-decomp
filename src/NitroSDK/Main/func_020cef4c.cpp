#include <globaldefs.h>

struct Struct_020cee68;
struct Struct_0210cfdc;
extern "C" ARM void AddPowerCallback_020cee68(struct Struct_020cee68*, struct Struct_0210cfdc*);

extern int data_02111800;

// USA: RegisterWakeCallback_020cef4c
extern "C" ARM void RegisterWakeCallback_020cef4c(struct Struct_0210cfdc* callbackEntry) {
    AddPowerCallback_020cee68((struct Struct_020cee68*)&data_02111800, callbackEntry);
}
