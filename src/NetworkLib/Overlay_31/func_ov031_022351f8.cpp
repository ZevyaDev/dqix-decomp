#include <globaldefs.h>

extern "C" ARM void MoveScrollBarThumb_ov031_02235744(int thumbOffset);

// USA: SetScrollBarThumbOffset_ov031_022351f8
extern "C" ARM void SetScrollBarThumbOffset_ov031_022351f8(int thumbOffset) {
	return MoveScrollBarThumb_ov031_02235744(thumbOffset);
}
