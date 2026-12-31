#include <globaldefs.h>
#include "std_library_functions.h"

// USA: InitActionActor_ov000_0215fe64
extern "C" ARM void InitActionActor_ov000_0215fe64(void* actor) {
	memset(actor, 0, 0x30);
	*(short*)((char*)actor + 0x1c) = -1;
}
