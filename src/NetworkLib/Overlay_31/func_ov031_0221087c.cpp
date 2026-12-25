#include <globaldefs.h>

struct Struct_ov031_0221087c {
	int unknown_0_;
	int unknown_4_;
	char unknown_8_[0x40 - 8];
	volatile int unknown_40_;
};

extern void* volatile gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" int UpdateServiceHostRequest_ov031_02212598(void);
extern "C" int func_ov031_022125bc(void);
extern "C" int StartServiceHostRequest_ov031_02212524(char* serviceCode, void* serviceInfo);
void SleepCurrentContext(unsigned int ms);

// USA: func_ov031_0221087c
extern "C" ARM void func_ov031_0221087c(void) {
	{
		Struct_ov031_0221087c* var0 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		if (var0->unknown_4_ == 1 && var0->unknown_40_ == 3) {
			SetDataTransferConnectionState_ov031_022103dc((void*)4);
			return;
		}
	}

	{
		Struct_ov031_0221087c* var1 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		if (!StartServiceHostRequest_ov031_02212524((char*)var1 + 0x38, (char*)var1 + 0x44)) return;
	}

	Struct_ov031_0221087c* var2;
	while ((var2 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588)->unknown_40_ != 3 && var2->unknown_40_ != 5 && var2->unknown_40_ != 4) {
		int var3 = UpdateServiceHostRequest_ov031_02212598();
		var2 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		var2->unknown_40_ = var3;
		var2 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		switch (var2->unknown_40_) {
		case 1:
		case 2:
			SleepCurrentContext(0x64);
			var2 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
			if (var2->unknown_4_ == 2) {
				func_ov031_022125bc();
			}
			break;
		case 0:
		case 3:
		case 4:
		case 5:
			if (var2->unknown_40_ == 3 && var2->unknown_4_ == 1) {
				SetDataTransferConnectionState_ov031_022103dc((void*)4);
			} else {
				EndDataTransferConnectRequest_ov031_022103f8((void*)1);
				var2 = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
				var2->unknown_40_;
			}
			break;
		}
	}
}
