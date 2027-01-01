#include <globaldefs.h>


extern "C" void Memcpy16Bit_020ca3b8(int a, void* p, int size);

struct Struct_ov027_021d8c94 {
	unsigned char unknown_0_[0x358];
	unsigned char consoleCount_358_;
	unsigned char unknown_359_;
	unsigned short consoleMask_35a_;
	unsigned short changedConsoleMask_35c_;
	unsigned char consoleInfos_35e_[0x156];
	unsigned char consoleListRevision_4b4_;
};

// USA: UpdateMultibootConsoleList_ov027_021dad14
extern "C" ARM void UpdateMultibootConsoleList_ov027_021dad14(Struct_ov027_021d8c94* hostInfo, int consoleInfos, unsigned int consoleMask, int changedConsoleMask) {
	unsigned char consoleCount = 1;
	Memcpy16Bit_020ca3b8(consoleInfos, &hostInfo->consoleInfos_35e_, 0x14a);
	int i = 0;
	do {
		if (consoleMask & (2 << i)) consoleCount = (consoleCount + 1) & 0xff;
		i++;
	} while (i < 15);
	hostInfo->consoleCount_358_ = consoleCount;
	hostInfo->consoleMask_35a_ = consoleMask | 1;
	hostInfo->changedConsoleMask_35c_ = changedConsoleMask;
	hostInfo->consoleListRevision_4b4_ = hostInfo->consoleListRevision_4b4_ + 1;
}
