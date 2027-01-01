#include <globaldefs.h>

extern void* gAccountRequestWork_ov031_0224e5bc;
extern "C" int GetAccountRequestStatus_ov031_02216ab4(void);
extern "C" void ReleaseAccountRequest_ov031_02216a2c(void);
extern "C" void FreeNetworkMemory_ov031_02211b98(void* allocationLabel, void* block, int arg2);
extern "C" void CopyAndNormalizeAccountResult_ov031_02216b00(int* accountResult);
extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

// USA: UpdateAccountRequest_ov031_0221268c
extern "C" ARM int UpdateAccountRequest_ov031_0221268c(void) {
	int accountResult[0x1c4 / 4];

	if (gAccountRequestWork_ov031_0224e5bc == NULL) return 0;

	int requestStatus = GetAccountRequestStatus_ov031_02216ab4();
	switch (requestStatus) {
	case 0:
		return 2;
	case 0x15:
		ReleaseAccountRequest_ov031_02216a2c();
		FreeNetworkMemory_ov031_02211b98((void*)4, gAccountRequestWork_ov031_0224e5bc, 0x1e20);
		gAccountRequestWork_ov031_0224e5bc = NULL;
		return 3;
	case 0x14:
		ReleaseAccountRequest_ov031_02216a2c();
		FreeNetworkMemory_ov031_02211b98((void*)4, gAccountRequestWork_ov031_0224e5bc, 0x1e20);
		gAccountRequestWork_ov031_0224e5bc = NULL;
		return 5;
	default:
		CopyAndNormalizeAccountResult_ov031_02216b00(accountResult);
		ReleaseAccountRequest_ov031_02216a2c();
		FreeNetworkMemory_ov031_02211b98((void*)4, gAccountRequestWork_ov031_0224e5bc, 0x1e20);
		gAccountRequestWork_ov031_0224e5bc = NULL;
		SetNetworkError_ov031_02211b08(2, accountResult[0]);
		return 4;
	}
}
