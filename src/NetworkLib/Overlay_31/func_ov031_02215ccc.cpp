#include <globaldefs.h>

// USA: ConvertSignalStrength_ov031_02215ccc
extern "C" ARM int ConvertSignalStrength_ov031_02215ccc(int rawSignalStrength) {
	int signalStrength = rawSignalStrength >> 2;
	if (!(rawSignalStrength & 2)) signalStrength += 0x19;
	return signalStrength & 0xff;
}
