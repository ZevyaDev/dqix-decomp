#include <globaldefs.h>

extern "C" int GetCurrentDate_020cf0fc(int date);
extern "C" int GetCurrentTime_020cf1a8(int time);
extern "C" long long func_020cf990(int arg0, unsigned char* arg1);

// USA: GetSecondsSince1970_ov031_02207c98
extern "C" ARM int GetSecondsSince1970_ov031_02207c98(void) {
	char dateAndTime[0x1c];
	GetCurrentDate_020cf0fc((int)(dateAndTime + 0xc));
	GetCurrentTime_020cf1a8((int)dateAndTime);
	return (int)func_020cf990((int)(dateAndTime + sizeof(dateAndTime) - 0x10), (unsigned char*)dateAndTime) + 0x386d4380;
}
