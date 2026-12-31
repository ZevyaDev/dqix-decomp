#include <globaldefs.h>

extern void* gAccessPointConnection_ov031_0224e53c;
extern "C" void CallAccessPointRequestCallback_ov031_0220d9c8(short request, short result, int accessPointOrSearchCount, int detailCodeOrSearchReply, int sourceLine);

// USA: ReportAccessPointRequestResult_ov031_0220d984
extern "C" ARM void ReportAccessPointRequestResult_ov031_0220d984(short result, int accessPoint, int detailCode, int sourceLine) {
	short* pendingRequest = (short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2280);
	short request = *pendingRequest;
	*pendingRequest = 0;
	CallAccessPointRequestCallback_ov031_0220d9c8(request, result, accessPoint, detailCode, sourceLine);
}
