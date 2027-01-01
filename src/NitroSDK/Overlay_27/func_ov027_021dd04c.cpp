#include <globaldefs.h>

struct Struct_ov027_021e33e0_18 {
	unsigned int unknown_0_;
	unsigned int unknown_4_;
	unsigned char* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_18 gMultibootWireless_ov027_021e33e0;

// USA: GetMultibootHostFlags_ov027_021dd04c
extern "C" ARM int GetMultibootHostFlags_ov027_021dd04c() {
	unsigned char* wirelessWork = gMultibootWireless_ov027_021e33e0.pWirelessWork_8_;
	int multibootFlag = (*(unsigned short*)(wirelessWork + 0x12) != 0) ? 2 : 0;
	int visibleToSearchFlag = (*(unsigned short*)(wirelessWork + 0xe) != 0) ? 1 : 0;
	int keySharingFlag = (*(unsigned short*)(wirelessWork + 0x14) != 0) ? 4 : 0;
	int var4 = (*(unsigned short*)(wirelessWork + 0x16) != 0) ? 8 : 0;
	return (unsigned char)(visibleToSearchFlag | multibootFlag | keySharingFlag | var4);
}
