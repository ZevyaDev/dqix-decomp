#include <globaldefs.h>

extern "C" int ReceiveSocketData_ov031_022058f0(int, int, int, int, int, int);

// USA: func_ov031_022072ac
extern "C" ARM int func_ov031_022072ac(int arg0, int arg1, int arg2, int arg3) {
	return ReceiveSocketData_ov031_022058f0(arg0, arg1, arg2, 0, 0, arg3);
}
