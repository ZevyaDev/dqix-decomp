#include <globaldefs.h>

extern "C" int GetStaffRollElapsedMilliseconds_ov028_021d9748(void);
extern "C" void SetScriptRefInt_ov017_021d6134(int value, int number);

// USA: func_ov001_02163228
extern "C" ARM int func_ov001_02163228(int arg0) {
	int var0 = GetStaffRollElapsedMilliseconds_ov028_021d9748();
	SetScriptRefInt_ov017_021d6134(arg0, var0);
	return 1;
}
