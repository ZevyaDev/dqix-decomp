#include <globaldefs.h>

extern "C" int func_020d3044(const unsigned char* arg0, const unsigned char* arg1, int arg2);

// USA: CompareBytes_ov031_0223fb54
extern "C" ARM int CompareBytes_ov031_0223fb54(const unsigned char* left, const unsigned char* right, int count) {
	return func_020d3044(left, right, count);
}
