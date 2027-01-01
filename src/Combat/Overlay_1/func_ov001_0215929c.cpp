#include <globaldefs.h>
#include "std_library_functions.h"

// USA: UpdateActorPositionCommand_ov001_0215929c
extern "C" ARM int UpdateActorPositionCommand_ov001_0215929c(void* command, void* actorState) {
	memcpy((char*)actorState + 0x74, (char*)command + 4, 0xc);
	return 0;
}
