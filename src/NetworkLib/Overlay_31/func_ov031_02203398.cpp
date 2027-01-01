#include <globaldefs.h>

struct Struct_ov031_02203398 {
	char unknown_0_[0x8];
	unsigned char state_8_;
};

extern "C" int SendTCPControlSegment_ov031_02201f10(int, int, int);
void CycleCurrentPriorityContexts();

extern "C" int SendFinishAndAcknowledgement_ov031_02201f98(int, int);
extern "C" int SendAcknowledgement_ov031_02201f84(int, int);

// USA: StartTCPConnectionClose_ov031_02203398
extern "C" ARM void StartTCPConnectionClose_ov031_02203398(Struct_ov031_02203398* connection) {
	CycleCurrentPriorityContexts();
	unsigned char state = connection->state_8_;
	if (state == 3 || state == 4) {
		SendFinishAndAcknowledgement_ov031_02201f98((int)connection, 0x19);
		connection->state_8_ = 7;
	} else if (state != 0) {
		SendAcknowledgement_ov031_02201f84((int)connection, 0x1a);
	}
}
