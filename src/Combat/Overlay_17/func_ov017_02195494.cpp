#include <globaldefs.h>

extern "C" void CopyJoinRequest_ov017_02195214(int destination, void* source);

// USA: CopyJoinRequestOfPlayer_ov017_02195494
extern "C" ARM void CopyJoinRequestOfPlayer_ov017_02195494(void* gameResources, int joiningPlayerIndex, int destination) {
	int requestIndex = joiningPlayerIndex - 1;
	if (requestIndex < 0 || requestIndex > 2) return;
	void* joinRequest = (char*)gameResources
#if defined(jpn)
        + 0x40d1
#else
        + 0x42f1
#endif
        + requestIndex * 15;
	CopyJoinRequest_ov017_02195214(destination, joinRequest);
}
