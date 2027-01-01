#include <globaldefs.h>
#include "NitroSDK/Cache.h"

extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int state);
extern "C" void ResetAccessPointWireless_ov031_0220db6c(void);
extern "C" void ReportAccessPointRequestResult_ov031_0220d984(int result, void* accessPoint, int detailCode, int sourceLine);
extern "C" void RecordFrameSignalStrength_ov031_0220f394(int rawSignalStrength);
extern "C" void PassFrameToReceiveCallback_ov031_0220ef9c(char* receiveBuffer);

extern void* gAccessPointConnection_ov031_0224e53c;

struct Struct_ov031_0220e584 {
	unsigned short unknown_0_;
	unsigned short result_2_;
	unsigned short eventType_4_;
	unsigned short unknown_6_;
	void* pReceiveBuffer_8_;
};

// USA: func_ov031_0220e584
extern "C" ARM void func_ov031_0220e584(Struct_ov031_0220e584* arg0) {
	switch (arg0->result_2_) {
	case 0:
		switch (arg0->eventType_4_) {
		case 0xe: {
			unsigned char* var0 = (unsigned char*)gAccessPointConnection_ov031_0224e53c;
			int var1 = *(int*)(var0 + 0x2000 + 0x260);
			if (var1 == 0xc) {
				SetAccessPointConnectionState_ov031_0220da1c(8);
				ResetAccessPointWireless_ov031_0220db6c();
			} else {
				SetAccessPointConnectionState_ov031_0220da1c(9);
				unsigned char* var2 = (unsigned char*)gAccessPointConnection_ov031_0224e53c;
				ReportAccessPointRequestResult_ov031_0220d984(0, var2 + 0x2140, 0, 0x872);
			}
			break;
		}
		case 0xf: {
			unsigned short var3 = *(unsigned short*)((unsigned char*)arg0->pReceiveBuffer_8_ + 0xe);
			int var4 = var3;
			RecordFrameSignalStrength_ov031_0220f394((var4 >> 8) & 0xff);
			InvalidateDataCacheRange(arg0->pReceiveBuffer_8_, 0x620);
			PassFrameToReceiveCallback_ov031_0220ef9c((char*)arg0->pReceiveBuffer_8_);
			break;
		}
		default: {
			SetAccessPointConnectionState_ov031_0220da1c(0xb);
			unsigned char* var5 = (unsigned char*)gAccessPointConnection_ov031_0224e53c;
			int var6 = arg0->eventType_4_;
			ReportAccessPointRequestResult_ov031_0220d984(7, var5 + 0x2140, var6, 0x881);
			break;
		}
		}
		break;
	case 4:
	default: {
		SetAccessPointConnectionState_ov031_0220da1c(0xb);
		unsigned char* var7 = (unsigned char*)gAccessPointConnection_ov031_0224e53c;
		ReportAccessPointRequestResult_ov031_0220d984(7, var7 + 0x2140, 0, 0x88c);
		break;
	}
	}
}
