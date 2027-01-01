#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;

extern "C" int StartSettingsTransfer_ov031_0223a718(void);
extern "C" void UpdateSettingsTransferChannelSelection_ov031_0223ab6c(void);
extern "C" int func_ov031_0223ac14(void);
extern "C" void UpdateSettingsTransferDownloadPlay_ov031_0223ac38(void);
extern "C" void func_ov031_0223adf0(void);
extern "C" void UpdateSettingsTransferExchange_ov031_0223ae1c(void);
extern "C" void func_ov031_0223aff8(void);
extern "C" int func_ov031_0223b010(void);
extern "C" void StopMultibootParent_ov027_021dcd20(void);
extern "C" int GetWirelessState_ov031_02239be8(void);
extern "C" void ShutDownWirelessSession_ov031_0223a47c(void);
extern "C" void StopWirelessSession_ov031_0223a374(void);

// USA: UpdateSettingsTransfer_ov031_0223a794
extern "C" ARM void UpdateSettingsTransfer_ov031_0223a794(void) {
	switch (gSettingsTransfer_ov031_02290d20[0xa90]) {
	case 0:
	case 12:
	case 13:
	case 14:
	case 15:
	case 20:
	case 23:
	case 26:
	case 29:
	case 31:
	case 34:
		break;
	case 1: {
		unsigned char requestedAction = gSettingsTransfer_ov031_02290d20[0xaac];
		if (requestedAction == 1) {
			gSettingsTransfer_ov031_02290d20[0xaac] = 0;
			StartSettingsTransfer_ov031_0223a718();
			break;
		}
		if (requestedAction != 2) break;
		gSettingsTransfer_ov031_02290d20[0xaac] = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x22;
		break;
	}
	case 2:
		UpdateSettingsTransferChannelSelection_ov031_0223ab6c();
		break;
	case 3:
		func_ov031_0223ac14();
		gSettingsTransfer_ov031_02290d20[0xa90] = 4;
		break;
	case 4:
		(*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa98))++;
		UpdateSettingsTransferDownloadPlay_ov031_0223ac38();
		break;
	case 5:
	case 6:
		UpdateSettingsTransferDownloadPlay_ov031_0223ac38();
		break;
	case 7:
		func_ov031_0223adf0();
		break;
	case 8:
	case 9:
	case 10:
		UpdateSettingsTransferExchange_ov031_0223ae1c();
		break;
	case 11:
		func_ov031_0223aff8();
		break;
	case 16:
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x11;
		break;
	case 17: {
		unsigned int cancelWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = cancelWaitFrames + 1;
		if (cancelWaitFrames <= 0x1e) break;
		func_ov031_0223b010();
		break;
	}
	case 18:
		StopMultibootParent_ov027_021dcd20();
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x16;
		break;
	case 19: {
		unsigned int idleWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = idleWaitFrames + 1;
		if (idleWaitFrames <= 0x1e) break;
		if (GetWirelessState_ov031_02239be8() != 1) break;
		ShutDownWirelessSession_ov031_0223a47c();
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x14;
		break;
	}
	case 21:
		StopWirelessSession_ov031_0223a374();
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x16;
		break;
	case 22: {
		unsigned int cancelledWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = cancelledWaitFrames + 1;
		if (cancelledWaitFrames <= 0x1e) break;
		if (GetWirelessState_ov031_02239be8() != 1) break;
		ShutDownWirelessSession_ov031_0223a47c();
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x17;
		break;
	}
	case 24:
		StopWirelessSession_ov031_0223a374();
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x19;
		break;
	case 25: {
		unsigned int retryWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = retryWaitFrames + 1;
		if (retryWaitFrames <= 0x1e) break;
		if (GetWirelessState_ov031_02239be8() != 1) break;
		ShutDownWirelessSession_ov031_0223a47c();
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x1a;
		break;
	}
	case 27:
		StopWirelessSession_ov031_0223a374();
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x1c;
		break;
	case 28: {
		unsigned int failureWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = failureWaitFrames + 1;
		if (failureWaitFrames <= 0x1e) break;
		if (GetWirelessState_ov031_02239be8() == 1) {
			ShutDownWirelessSession_ov031_0223a47c();
			gSettingsTransfer_ov031_02290d20[0xa90] = 0x1d;
			break;
		}
		{
			unsigned int elapsedFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
			if (elapsedFrames % 30 != 1) break;
			if (elapsedFrames <= 0x37) break;
			StopWirelessSession_ov031_0223a374();
		}
		break;
	}
	case 32:
		StopWirelessSession_ov031_0223a374();
		*(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x21;
		break;
	case 33: {
		unsigned int endWaitFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c);
		*(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = endWaitFrames + 1;
		if (endWaitFrames <= 0x1e) break;
		if (GetWirelessState_ov031_02239be8() != 1) break;
		ShutDownWirelessSession_ov031_0223a47c();
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x22;
		break;
	}
	case 30:
		StopWirelessSession_ov031_0223a374();
		break;
	}
}
