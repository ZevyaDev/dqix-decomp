#include <globaldefs.h>

extern "C" int SelectAccessPointCandidates_ov031_02214520(int);
extern "C" int GetBlankSSIDChannelIndex_ov031_02214afc(unsigned int);
extern "C" int RestartAccessPointSearch_ov031_02214d38(void*);

// USA: ChooseStepAfterFoundAccessPointSearch_ov031_02215150
extern "C" ARM int ChooseStepAfterFoundAccessPointSearch_ov031_02215150(char* connectionData) {
	unsigned short channelMask = *(unsigned short*)(connectionData + 0xd00 + 0x16);
	if (channelMask != 0) {
		if (SelectAccessPointCandidates_ov031_02214520(2) != 0) {
			connectionData[0xd11] = (unsigned char)GetBlankSSIDChannelIndex_ov031_02214afc(0);
			return 5;
		}
	}
	unsigned int repeatCount = ((unsigned int)(unsigned char)connectionData[0xd0b] << 24) >> 28;
	if (repeatCount >= 1) {
		return 6;
	}
	return RestartAccessPointSearch_ov031_02214d38(connectionData);
}
