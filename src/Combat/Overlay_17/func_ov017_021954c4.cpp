#include <globaldefs.h>

#if defined(jpn)
static const int kSearch=0x16c, kOther=0x910, kFlags=0xfe;
#else
static const int kSearch=0x41c, kOther=0xb30, kFlags=0x31e;
#endif

// USA: ClearOldJoinAndMarkPlayerJoining_ov017_021954c4
extern "C" ARM void ClearOldJoinAndMarkPlayerJoining_ov017_021954c4(void* gameResources, int joiningPlayerIndex) {
	unsigned char* joinRecord = *(unsigned char**)((char*)gameResources + 0x4000 + kSearch);
	if (joinRecord[0] != 0) {
		if (joinRecord[2] == joiningPlayerIndex) {
			joinRecord[0] = 0;
			joinRecord[1] = 0;
			{
				unsigned char* joinTask = *(unsigned char**)((char*)gameResources + 0x3000 + kOther);
				if (joinTask[3] != 0) joinTask[8] = 1;
			}
		}
	}
	*((unsigned char*)gameResources + 0x4000 + kFlags) |= (1 << joiningPlayerIndex);
}
