#include <globaldefs.h>

#if defined(jpn)
#define func_020ca3ec func_020cbeb8
#endif


extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" void func_020ca3ec(int arg0, void *arg1, int arg2);
extern "C" int ListSavedConnectionAndFreeSpotSSIDs_ov031_02214600(void *connectionData);
extern "C" int func_ov031_02214854(void *arg0);
extern "C" int GetFirstAccessPointIndexToSearch_ov031_022148e4(void *connectionData);
extern "C" int ListSSIDsForBlankSSIDChannels_ov031_02214660(void *connectionData);

// USA: SelectAccessPointCandidates_ov031_02214520
extern "C" ARM int SelectAccessPointCandidates_ov031_02214520(int candidateSet) {
	void* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	switch (candidateSet) {
	case 0:
		func_020ca3ec(0, (char*)connectionData + 0x300, 0x144);
		*((unsigned char*)connectionData + 0xd10) = (unsigned char)ListSavedConnectionAndFreeSpotSSIDs_ov031_02214600(connectionData);
		break;
	case 1:
		*((unsigned char*)connectionData + 0xd10) = (unsigned char)func_ov031_02214854(connectionData);
		*((unsigned char*)connectionData + 0xd0f) = (unsigned char)GetFirstAccessPointIndexToSearch_ov031_022148e4(connectionData);
		break;
	case 2:
		func_020ca3ec(0, (char*)connectionData + 0x300, 0x144);
		*((unsigned char*)connectionData + 0xd0f) = 0;
		*((unsigned char*)connectionData + 0xd10) = (unsigned char)ListSSIDsForBlankSSIDChannels_ov031_02214660(connectionData);
		break;
	}
	return *((unsigned char*)connectionData + 0xd10);
}
