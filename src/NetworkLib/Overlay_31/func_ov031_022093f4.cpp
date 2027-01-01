#include <globaldefs.h>

extern "C" void ApplyRC4Keystream_ov031_0220bab8(void* state, void* bytes, int length);

// USA: DecryptSSLRecordPayload_ov031_022093f4
extern "C" ARM int DecryptSSLRecordPayload_ov031_022093f4(void* sslConnection, void* payload, int payloadLength) {
	ApplyRC4Keystream_ov031_0220bab8((char*)sslConnection + 0x1e0, payload, payloadLength);
	return payloadLength;
}
