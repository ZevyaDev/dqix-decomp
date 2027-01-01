#include <globaldefs.h>
#include "std_library_functions.h"

// USA: UpdateActorRotationCommand_ov001_021594ac
extern "C" ARM int UpdateActorRotationCommand_ov001_021594ac(void* command, void* actorState) {
	memcpy((char*)actorState + 0x80, (char*)command + 4, 0xc);
	return 0;
}
