#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

// USA: SetContextConnectionCertificateAuthorities_ov031_02207d60
extern "C" ARM void SetContextConnectionCertificateAuthorities_ov031_02207d60(void* certificates, void* certificateCount) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection) {
		void* sslConnection = *(void**)((char*)connection + 0xc);
		if (sslConnection) {
			*(void**)((char*)sslConnection + 0x814) = certificates;
			*(void**)((char*)sslConnection + 0x818) = certificateCount;
		}
	}
}
