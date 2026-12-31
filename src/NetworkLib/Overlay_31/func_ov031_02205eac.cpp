#include <globaldefs.h>

extern "C" int ConsumeReadSocketBytes_ov031_02205ebc(int socket);

struct Struct_ov031_02205eac {
	char unknown_0_[0x4];
	int pSocket_4_;
};

// USA: func_ov031_02205eac
extern "C" ARM int func_ov031_02205eac(Struct_ov031_02205eac* arg0) {
	return ConsumeReadSocketBytes_ov031_02205ebc(arg0->pSocket_4_);
}
