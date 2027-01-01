#include <globaldefs.h>

extern int gFieldMenu_ov017_021d83ac;

// USA: GetFieldMenuItemTransferRequestState_ov017_021a5a48
extern "C" ARM int GetFieldMenuItemTransferRequestState_ov017_021a5a48(void*) {
	int fieldMenu = gFieldMenu_ov017_021d83ac;
	int requestState = 0xff;
	if (fieldMenu != 0) {
		requestState = *(unsigned char*)(fieldMenu +
#if defined(jpn)
            0x1b3d
#else
            0x1c79
#endif
);
	}
	return requestState;
}
