#include <globaldefs.h>

extern "C" void* FindSocketLink_ov031_0220713c(void*, void*);
extern void* gClosedSockets_ov031_0224e230;

// USA: func_ov031_022071b4
extern "C" ARM int func_ov031_022071b4(void* arg0) {
	return FindSocketLink_ov031_0220713c(&gClosedSockets_ov031_0224e230, arg0) != 0;
}
