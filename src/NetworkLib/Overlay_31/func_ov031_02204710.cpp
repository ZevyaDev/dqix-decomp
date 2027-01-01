#include <globaldefs.h>

extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void DeactivateConnection_ov031_02203250(void);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress);
extern "C" void* SendDHCPLeaseRequest_ov031_02204260(int requestKind);
extern "C" int WaitForDHCPReply_ov031_02204368(int transactionId, int attemptCount);

struct Struct_ov031_0224c980_16 {
	unsigned char unknown_0_[0x20];
	unsigned int dhcpServerIPAddress_20_;
	unsigned char unknown_24_[0x38 - 0x24];
	unsigned int renewalRetryDelay_38_;
	unsigned char unknown_3c_[0x4c - 0x3c];
	unsigned int leaseTime_4c_;
};
extern Struct_ov031_0224c980_16 gIPStack_ov031_0224c980;

// USA: RequestDHCPLease_ov031_02204710
extern "C" ARM int RequestDHCPLease_ov031_02204710(int* outRenewalDelay, int requestKind) {
	ActivateConnection_ov031_0220321c();
	SetConnectionToUDP_ov031_02203190();

	if (requestKind == 1) {
		SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, gIPStack_ov031_0224c980.dhcpServerIPAddress_20_);
	} else {
		SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, 0x43 - 0x44);
	}

	int replyKind = 0;
	int attemptCount = 0;
	do {
		replyKind = WaitForDHCPReply_ov031_02204368((int)SendDHCPLeaseRequest_ov031_02204260(requestKind), attemptCount);
		if (replyKind != 0) break;
		attemptCount++;
	} while (attemptCount < 4);

	DeactivateConnection_ov031_02203250();

	if (replyKind == 2) {
		*outRenewalDelay = gIPStack_ov031_0224c980.leaseTime_4c_ >> 1;
		gIPStack_ov031_0224c980.renewalRetryDelay_38_ = (gIPStack_ov031_0224c980.leaseTime_4c_ + (gIPStack_ov031_0224c980.leaseTime_4c_ << 1)) >> 3;
		return 1;
	}

	unsigned int halvedDelay = gIPStack_ov031_0224c980.renewalRetryDelay_38_ >> 1;
	gIPStack_ov031_0224c980.renewalRetryDelay_38_ = halvedDelay;
	*outRenewalDelay = halvedDelay;

	switch (requestKind) {
	case 1:
		if (halvedDelay < 0x3c) {
			*outRenewalDelay = 1;
			gIPStack_ov031_0224c980.renewalRetryDelay_38_ = gIPStack_ov031_0224c980.leaseTime_4c_ >> 3;
		}
		break;
	case 2:
		if (halvedDelay < 0x3c) {
			*outRenewalDelay = 1;
		}
		break;
	}

	return 0;
}
