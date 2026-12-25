#include <globaldefs.h>

extern "C" int SendSocketData_ov031_02206150(int, int, int, int, int, int);

// USA: func_ov031_02207380
extern "C" ARM int func_ov031_02207380(int arg0, int arg1, int arg2, int arg3) {
	return SendSocketData_ov031_02206150(arg0, arg1, arg2, 0, 0, arg3);
}
