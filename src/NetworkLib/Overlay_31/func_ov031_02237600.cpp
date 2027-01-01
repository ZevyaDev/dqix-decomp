#include <globaldefs.h>

extern "C" ARM int CopyWirelessStatus_020d4848(void* status);
extern "C" ARM int ResetWirelessDriver_020d5004(int callback);
extern "C" ARM int ShutDownWirelessDriver_020d503c(int callback);
extern "C" ARM int RemoveTask_ov031_0223e2e0(int listIndex, void* task);
extern "C" ARM unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);
extern "C" void func_ov031_022376fc(void);

struct Struct_ov031_02237600 {
	unsigned char unknown_0_[0x13b8];
	unsigned short driverState_13b8_;
	unsigned char unknown_13ba_[0x1b90 - 0x13ba];
	void* pTask_1b90_;
	volatile unsigned char stopState_1b94_;
};

extern "C" Struct_ov031_02237600* gUSBConnectorSearch_ov031_02290d0c;
namespace DuplicatePool {
	extern "C" Struct_ov031_02237600* gUSBConnectorSearch_ov031_02290d0c;
}

// USA: StopUSBConnectorSearch_ov031_02237600
extern "C" ARM int StopUSBConnectorSearch_ov031_02237600(void) {
	gUSBConnectorSearch_ov031_02290d0c->stopState_1b94_ = 1;
	CopyWirelessStatus_020d4848(&gUSBConnectorSearch_ov031_02290d0c->driverState_13b8_);

	if (gUSBConnectorSearch_ov031_02290d0c->driverState_13b8_ != 2) {
		if (ResetWirelessDriver_020d5004((int)func_ov031_022376fc) != 2) {
			return 0;
		}
		do {
			CopyWirelessStatus_020d4848(&gUSBConnectorSearch_ov031_02290d0c->driverState_13b8_);
		} while (gUSBConnectorSearch_ov031_02290d0c->driverState_13b8_ != 2);
	}

	if (ShutDownWirelessDriver_020d503c((int)func_ov031_022376fc) != 2) {
		return 0;
	}

	if (gUSBConnectorSearch_ov031_02290d0c->pTask_1b90_ != 0) {
		RemoveTask_ov031_0223e2e0(0, gUSBConnectorSearch_ov031_02290d0c->pTask_1b90_);
	}

	Struct_ov031_02237600* search = gUSBConnectorSearch_ov031_02290d0c;
	while (search->stopState_1b94_ != 2) {
	}

	FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gUSBConnectorSearch_ov031_02290d0c);
	return 1;
}
