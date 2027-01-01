#include <globaldefs.h>

extern "C" int RecordAccessPointInfo_ov031_02213504(int);

// USA: CompleteWifiConnection_ov031_022154e4
extern "C" ARM int CompleteWifiConnection_ov031_022154e4(void* connectionData) {
	RecordAccessPointInfo_ov031_02213504(*(unsigned char*)((char*)connectionData + 0xd0d));
	return 0x10;
}
