#include <globaldefs.h>

extern "C" void CopyJoinRequest_ov017_02195214(void* destination, void* source);

// USA: RemoveJoinRequest_ov017_02195398
extern "C" ARM void RemoveJoinRequest_ov017_02195398(void* gameResources, unsigned char joiningPlayerIndex) {
#if defined(jpn)
 enum {Enum_ov017_02195398_17136=0x40d0, Enum_ov017_02195398_17137=0x40d1, Enum_ov017_02195398_752=0xd0, Enum_ov017_02195398_753=0xd1};
#else
 enum {Enum_ov017_02195398_17136=0x42f0, Enum_ov017_02195398_17137=0x42f1, Enum_ov017_02195398_752=0x2f0, Enum_ov017_02195398_753=0x2f1};
#endif
	unsigned char* resourcesBytes = (unsigned char*)gameResources;
	int i = 0;
	while (i < resourcesBytes[Enum_ov017_02195398_17136]) {
		unsigned char* joinRequestBase = resourcesBytes + 0x4000 + i * 15;
		if (joiningPlayerIndex == joinRequestBase[Enum_ov017_02195398_753]) {
			unsigned char* joinRequestCountBase = resourcesBytes + 0x4000;
			joinRequestCountBase[Enum_ov017_02195398_752] = joinRequestCountBase[Enum_ov017_02195398_752] - 1;
			while (i < joinRequestCountBase[Enum_ov017_02195398_752]) {
				CopyJoinRequest_ov017_02195214(resourcesBytes + Enum_ov017_02195398_17137 + i * 15, resourcesBytes + Enum_ov017_02195398_17137 + (i + 1) * 15);
				i++;
			}
			return;
		}
		i++;
	}
}
