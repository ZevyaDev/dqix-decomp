#include <globaldefs.h>

struct Struct_ov031_0224e22c {
	char unknown_0_[0x7c];
	int unknown_7c_;
};

extern "C" void* func_ov031_02207120(void* arg0, Struct_ov031_0224e22c* arg1);
extern Struct_ov031_0224e22c gSocketList_ov031_0224e22c;

// USA: RemoveFromSocketList_ov031_02207108
extern "C" ARM void* RemoveFromSocketList_ov031_02207108(Struct_ov031_0224e22c* socket) {
	return func_ov031_02207120(&gSocketList_ov031_0224e22c, socket);
}
