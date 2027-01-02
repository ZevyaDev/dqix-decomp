#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_02238de4_2 {
	unsigned char unknown_0_;
	unsigned char unknown_1_;
	unsigned short unknown_2_[10];
};

struct Struct_ov031_02238de4_3 {
	struct Struct_ov031_02238de4_2 unknown_0_;
	unsigned char macAddress_16_[6];
	unsigned short childId_1c_;
};

struct Struct_ov031_02238de4_4 {
	unsigned short unknown_0_;
	unsigned short unknown_2_;
	unsigned short unknown_4_;
	unsigned short unknown_6_;
	unsigned short unknown_8_;
	unsigned short unknown_a_;
	unsigned short unknown_c_;
};

struct Struct_ov031_02238de4_5 {
	struct Struct_ov031_02238de4_4 unknown_0_;
	struct Struct_ov031_02238de4_3 childRecords_e_[15];
	unsigned char unknown_1d0_[0x1b140 - 0x1d0];
	void* pWirelessBuffer_1b140_;
	void* unknown_1b144_;
};

struct Struct_ov031_02238de4_6 {
	unsigned short unknown_0_;
	unsigned short unknown_2_;
	unsigned short unknown_4_;
	unsigned short unknown_6_;
	unsigned short unknown_8_;
	unsigned char macAddress_a_[6];
};

struct Struct_ov031_02238de4 {
	unsigned short unknown_0_;
};

extern "C" unsigned short GetDownloadPlayState_ov031_0223911c(void);
extern "C" void SetDownloadPlayState_ov031_02239108(unsigned short state);
extern "C" void StopMultibootParentIfAllChildrenFinished_ov031_02238db4(void);
extern "C" int GetDownloadPlayChildState_ov031_02239188(int childId);
extern "C" void RefuseChildOrDropChild_ov031_022389b0(int childId);
extern "C" void AcceptChildOrDropChild_ov031_02238910(int childId);
extern "C" void StartChildDownloadOrDropChild_ov031_02238a88(int childId);
extern "C" void* GetMultibootChildConsoleInfo_ov027_021d8a68(int childId);
extern "C" void func_020c9be0(void);

extern struct Struct_ov031_02238de4_5* gDownloadPlayState_ov031_02290d14;
#define sMbpState (gDownloadPlayState_ov031_02290d14->unknown_0_)
#define sChildInfo (gDownloadPlayState_ov031_02290d14->childRecords_e_)

// USA: func_ov031_02238de4
extern "C" ARM void func_ov031_02238de4(unsigned short arg0, unsigned int arg1, void* arg2) {
	switch (arg1) {
	case 1:
		break;
	case 2: {
		if (GetDownloadPlayState_ov031_0223911c() != 2) {
			break;
		}
		{
			unsigned short* var0 = &sMbpState.unknown_2_;
			int var1 = DisableIRQInterrupts();
			*var0 |= 1 << arg0;
			SetIRQInterruptState(var1);
		}
		{
			int var2 = (arg0 - 1) * sizeof(struct Struct_ov031_02238de4_3);
			const unsigned char* var3 = ((struct Struct_ov031_02238de4_6*)arg2)->macAddress_a_;
			unsigned char* var4 = sChildInfo[0].macAddress_16_ + var2;
			*var4 = *var3;
			*(var4 + 1) = *(var3 + 1);
			*(var4 + 2) = *(var3 + 2);
			*(var4 + 3) = *(var3 + 3);
			*(var4 + 4) = *(var3 + 4);
			*(var4 + 5) = *(var3 + 5);
			*(unsigned short*)((unsigned char*)&sChildInfo[0].childId_1c_ + var2) = arg0;
		}
		break;
	}
	case 3:
		if (GetDownloadPlayChildState_ov031_02239188(arg0) != 6) {
			unsigned short var5 = (unsigned short)~(1 << arg0);
			int var6 = DisableIRQInterrupts();
			sMbpState.unknown_2_ &= var5;
			sMbpState.unknown_4_ &= var5;
			sMbpState.unknown_6_ &= var5;
			sMbpState.unknown_8_ &= var5;
			sMbpState.unknown_a_ &= var5;
			sMbpState.unknown_c_ &= var5;
			SetIRQInterruptState(var6);
			StopMultibootParentIfAllChildrenFinished_ov031_02238db4();
		}
		break;
	case 4:
		break;
	case 10: {
		if (GetDownloadPlayState_ov031_0223911c() != 2) {
			RefuseChildOrDropChild_ov031_022389b0(arg0);
			break;
		}
		sMbpState.unknown_4_ |= 1 << arg0;
		AcceptChildOrDropChild_ov031_02238910(arg0);
		void* var7 = GetMultibootChildConsoleInfo_ov027_021d8a68(arg0);
		if (var7 != NULL) {
			VectorizedInvertedMemcpy(var7, &sChildInfo[arg0 - 1].unknown_0_, sizeof(struct Struct_ov031_02238de4_2));
		}
		break;
	}
	case 5:
		break;
	case 14:
		sMbpState.unknown_4_ &= ~(1 << arg0);
		sMbpState.unknown_6_ |= 1 << arg0;
		if (GetDownloadPlayState_ov031_0223911c() == 3) {
			StartChildDownloadOrDropChild_ov031_02238a88(arg0);
		}
		break;
	case 6:
		break;
	case 7:
		sMbpState.unknown_8_ &= ~(1 << arg0);
		sMbpState.unknown_a_ |= 1 << arg0;
		break;
	case 8:
		break;
	case 9:
		sMbpState.unknown_a_ &= ~(1 << arg0);
		sMbpState.unknown_c_ |= 1 << arg0;
		StopMultibootParentIfAllChildrenFinished_ov031_02238db4();
		break;
	case 11:
		break;
	case 12:
		if (GetDownloadPlayState_ov031_0223911c() == 4) {
			SetDownloadPlayState_ov031_02239108(5);
		} else {
			SetDownloadPlayState_ov031_02239108(0);
		}
		{
			struct Struct_ov031_02238de4_5* var8 = gDownloadPlayState_ov031_02290d14;
			if (var8->unknown_1b144_ != NULL) {
				var8->unknown_1b144_ = NULL;
			}
		}
		{
			struct Struct_ov031_02238de4_5* var9 = gDownloadPlayState_ov031_02290d14;
			if (var9->pWirelessBuffer_1b140_ != NULL) {
				var9->pWirelessBuffer_1b140_ = NULL;
			}
		}
		break;
	case 13:
		switch (((struct Struct_ov031_02238de4*)arg2)->unknown_0_) {
		case 8:
			break;
		case 1:
		case 2:
		case 9:
			SetDownloadPlayState_ov031_02239108(7);
			break;
		}
		break;
	default:
		func_020c9be0();
	}
}
