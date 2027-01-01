#include <globaldefs.h>

extern "C" int ReceiveAndProcessSSLRecord_ov031_02209b58(int);

// USA: ReceiveCipherStartAndHandshakeHashes_ov031_0220a444
extern "C" ARM int ReceiveCipherStartAndHandshakeHashes_ov031_0220a444(int connection) {
    if (ReceiveAndProcessSSLRecord_ov031_02209b58(connection) != 7) return 1;
    if (ReceiveAndProcessSSLRecord_ov031_02209b58(connection) != 6) return 1;
    return 0;
}
