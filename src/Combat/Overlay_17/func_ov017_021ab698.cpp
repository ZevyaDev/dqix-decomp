#include <globaldefs.h>

// USA: SetDoorZoneChangeTaskDoor_ov017_021ab698
extern "C" ARM void SetDoorZoneChangeTaskDoor_ov017_021ab698(char* task, int door) {
	*(int*)(task + 0x10) = door;
}
