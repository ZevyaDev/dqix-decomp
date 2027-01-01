#include <globaldefs.h>

extern "C" int func_ov031_02206ce8(void* arg0);
extern "C" int IsSocketFreed_ov031_022068cc(void* socket);
extern "C" int StartSocketClose_ov031_02206900(void* socket);
extern "C" void FreeClosedSockets_ov031_02206c08(void);
extern "C" int RequestIPStackMaintenanceStop_ov031_022004d4(void);
extern "C" void SetFrameReceiveCallback_ov031_0220f0e4(int receiveCallback);

extern void* gSharedSendSocket_ov031_0224e1cc;

// USA: AdvanceIPStackShutdown_ov031_02206d90
extern "C" ARM int AdvanceIPStackShutdown_ov031_02206d90(void) {
	int shutdownResult;
	void* sharedSendSocket = gSharedSendSocket_ov031_0224e1cc;
	if (sharedSendSocket) {
		shutdownResult = func_ov031_02206ce8(sharedSendSocket);
		if (shutdownResult == 0) {
			StartSocketClose_ov031_02206900(gSharedSendSocket_ov031_0224e1cc);
			if (IsSocketFreed_ov031_022068cc(gSharedSendSocket_ov031_0224e1cc) != 0) {
				gSharedSendSocket_ov031_0224e1cc = 0;
			}
			shutdownResult = -26;
		}
		FreeClosedSockets_ov031_02206c08();
	} else {
		if (RequestIPStackMaintenanceStop_ov031_022004d4() == 0) {
			shutdownResult = -26;
		} else {
			SetFrameReceiveCallback_ov031_0220f0e4(0);
			shutdownResult = 0;
		}
	}
	return shutdownResult;
}
