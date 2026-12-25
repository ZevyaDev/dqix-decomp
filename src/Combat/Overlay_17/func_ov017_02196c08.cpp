#include <globaldefs.h>

// USA: ResetBattleRequest_ov017_02196c08
extern "C" ARM void ResetBattleRequest_ov017_02196c08(unsigned char* request) {
	int noId = -1;
	*(unsigned char*)(request + 0x0) = 1;
	*(unsigned char*)(request + 0x1) = 0;
	*(unsigned short*)(request + 0x2) = 0;
	*(unsigned short*)(request + 0x4) = 0;
	*(int*)(request + 0x8) = noId;
	*(unsigned char*)(request + 0xc) = 0;
	*(unsigned char*)(request + 0xd) = 0;
	*(unsigned char*)(request + 0xe) = 0;
	*(short*)(request + 0x10) = noId;
	*(unsigned char*)(request + 0xf) = 0;
	*(int*)(request + 0x14) = 0;
	*(unsigned char*)(request + 0x12) = 2;
}
