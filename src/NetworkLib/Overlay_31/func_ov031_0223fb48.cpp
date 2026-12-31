#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);

// USA: GetStringLength_ov031_0223fb48
extern "C" ARM int GetStringLength_ov031_0223fb48(const char* string) {
	return func_020d2ff0(string);
}
