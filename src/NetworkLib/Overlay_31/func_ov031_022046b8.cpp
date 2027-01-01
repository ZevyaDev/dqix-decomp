#include <globaldefs.h>

extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void DeactivateConnection_ov031_02203250(void);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress);
extern "C" int SendDHCPOfferRequest_ov031_0220419c(void);
extern "C" int WaitForDHCPReply_ov031_02204368(int transactionId, int attemptCount);

// USA: RequestDHCPOffer_ov031_022046b8
extern "C" ARM int RequestDHCPOffer_ov031_022046b8(void) {
	ActivateConnection_ov031_0220321c();
	SetConnectionToUDP_ov031_02203190();
	SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, (unsigned int)-1);
	int replyKind;
	int attemptCount = 0;
	do {
		int transactionId = SendDHCPOfferRequest_ov031_0220419c();
		replyKind = WaitForDHCPReply_ov031_02204368(transactionId, attemptCount);
		if (replyKind == 1) {
			break;
		}
		attemptCount++;
	} while (attemptCount < 4);
	DeactivateConnection_ov031_02203250();
	return replyKind == 1;
}
