#include <globaldefs.h>

extern "C" void CopyJoinRequest_ov017_02195214(void* destination, void* source);

#if defined(jpn)
static const int kCountOffset=0x40d0, kEntriesOffset=0x40d1;
#else
static const int kCountOffset=0x42f0, kEntriesOffset=0x42f1;
#endif

// USA: TakeNextJoinRequest_ov017_0219531c
extern "C" ARM int TakeNextJoinRequest_ov017_0219531c(void* gameResources, void* joinRequest) {
	unsigned char* resourcesBytes = (unsigned char*)gameResources;
	if (resourcesBytes[kCountOffset] == 0) return 0;
	CopyJoinRequest_ov017_02195214(joinRequest, resourcesBytes + kEntriesOffset);
	resourcesBytes[kCountOffset] = resourcesBytes[kCountOffset] - 1;
	int i = 0;
	while (i < resourcesBytes[kCountOffset]) {
		CopyJoinRequest_ov017_02195214(resourcesBytes + kEntriesOffset + i * 15, resourcesBytes + kEntriesOffset + (i + 1) * 15);
		i++;
	}
	return 1;
}
