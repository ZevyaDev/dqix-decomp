#include <globaldefs.h>

struct Struct_ov031_02207120_2 { unsigned char unknown_0_[0x7c]; Struct_ov031_02207120_2* pNextSocket_7c_; };
struct Struct_ov031_02207120 { Struct_ov031_02207120_2* pFirstSocket_0_; };

// USA: FindSocketLink_ov031_0220713c
extern "C" ARM Struct_ov031_02207120_2** FindSocketLink_ov031_0220713c(Struct_ov031_02207120* socketList, Struct_ov031_02207120_2* socket) {
	Struct_ov031_02207120_2* currentSocket = socketList->pFirstSocket_0_;
	Struct_ov031_02207120_2** link = (Struct_ov031_02207120_2**)socketList;
	if (currentSocket != NULL) {
		do {
			if (currentSocket == socket) return link;
			link = &currentSocket->pNextSocket_7c_;
			currentSocket = currentSocket->pNextSocket_7c_;
		} while (currentSocket != NULL);
	}
	return NULL;
}
