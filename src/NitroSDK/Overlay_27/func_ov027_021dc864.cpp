#include <globaldefs.h>

// USA: AreMultibootTransferSettingsValid_ov027_021dc864
extern "C" ARM int AreMultibootTransferSettingsValid_ov027_021dc864(unsigned int parentPacketSize, unsigned int childPacketSize, int maxChildCount) {
	if (parentPacketSize > 0x1fe || parentPacketSize < 0xe4) return 0;
	if (childPacketSize > 0x10 || childPacketSize < 0x8) return 0;
	return ((int)(maxChildCount * ((childPacketSize + 0x20) * 4 + 0x70) + ((parentPacketSize + 0x26) * 4 + 0x4a + 0x100)) < 0x15e0) ? 1 : 0;
}
