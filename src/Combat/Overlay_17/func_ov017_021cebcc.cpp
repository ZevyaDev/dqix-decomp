#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_020e38e4 { unsigned int unknown_0_; unsigned char unknown_4_; };
struct EventSyncEntry_020e385c { unsigned int eventId_0_; unsigned char type_4_; };

extern "C" void* GetEventSyncTable_020e3808(void);
extern "C" void* func_0202ae24(void);
extern "C" void* func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" int func_020e38e4(struct Struct_020e38e4* arg0, int arg1, int arg2);
extern "C" struct EventSyncEntry_020e385c* FindEventSyncEntry_020e385c(struct EventSyncEntry_020e385c* entry, int type, int eventId);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendEventSync_ov017_021cebcc
extern "C" ARM void SendEventSync_ov017_021cebcc(int operation, int type, int eventId) {
	struct Struct_020e38e4* eventSyncTable = (struct Struct_020e38e4*)GetEventSyncTable_020e3808();
	void* packetQueue = func_0202ae24();

	unsigned char packet[0x14];
	packet[0] = 0x34;
	unsigned char* body = packet + 4;
	body[0] = operation;
	*(int*)(body + 4) = eventId;
	body[8] = type;

	if (IsNotLocalWirelessGuest_0202c508(func_0202ae18()) != 0 && operation == 3) {
		body[1] = func_020e38e4(eventSyncTable, type, eventId);
		struct EventSyncEntry_020e385c* foundEntry = FindEventSyncEntry_020e385c((struct EventSyncEntry_020e385c*)eventSyncTable, type, eventId);
		if (foundEntry != NULL) {
			memcpy(body + 4, foundEntry, 8);
		}
	}

	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
