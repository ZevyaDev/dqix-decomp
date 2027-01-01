#include <globaldefs.h>

extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" int IsSocketAwaitingFree_ov031_022071b4(void* socket);

// USA: IsSocketFreed_ov031_022068cc
extern "C" ARM int IsSocketFreed_ov031_022068cc(void* socket) {
	if ((int)socket >= 0) {
		if (IsSocketInvalid_ov031_02207180(socket) != 0) {
			if (IsSocketAwaitingFree_ov031_022071b4(socket) == 0) {
				return 1;
			}
		}
	}
	return 0;
}
