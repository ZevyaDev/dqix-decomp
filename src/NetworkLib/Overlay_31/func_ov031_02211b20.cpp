#include <globaldefs.h>

// USA: GetNetworkAllocationStart_ov031_02211b20
extern "C" ARM void* GetNetworkAllocationStart_ov031_02211b20(void* block) {
	return (char*)block - 0x20;
}
