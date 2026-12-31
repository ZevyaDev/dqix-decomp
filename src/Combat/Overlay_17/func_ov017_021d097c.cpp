#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" void AddPendingFlagManagerChange_0206e748(void* flagManager, unsigned char changeType, unsigned char slot, unsigned short index, unsigned short value);
extern "C" void RequestGuestReloadCheck_ov017_021a01bc(unsigned char* gameResources);

struct Struct_ov017_021d097c {
	unsigned char unknown_0_[4];
	unsigned char changeType_4_;
	unsigned char slot_5_;
	unsigned short index_6_;
	unsigned short value_8_;
};

// USA: func_ov017_021d097c
extern "C" ARM void func_ov017_021d097c(int arg0, Struct_ov017_021d097c* arg1, int arg2, unsigned char* arg3) {
	void* var0 = func_0205ec34();
	AddPendingFlagManagerChange_0206e748(var0, arg1->changeType_4_, arg1->slot_5_, arg1->index_6_, arg1->value_8_);
	if (arg1->changeType_4_ == 0 || arg1->changeType_4_ == 2 || arg1->changeType_4_ == 7) {
		RequestGuestReloadCheck_ov017_021a01bc(arg3);
	}
}
