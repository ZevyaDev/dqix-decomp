#include <globaldefs.h>

extern "C" void* FindSocketLink_ov031_0220713c(void*, void*);
extern void* gClosedSockets_ov031_0224e230;

// USA: IsSocketAwaitingFree_ov031_022071b4
extern "C" ARM int IsSocketAwaitingFree_ov031_022071b4(void* socket) {
	return FindSocketLink_ov031_0220713c(&gClosedSockets_ov031_0224e230, socket) != 0;
}
