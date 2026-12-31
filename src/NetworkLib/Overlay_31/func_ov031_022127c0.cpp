#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


typedef void (*Type_0201282c_2)(void*, int, int);
struct Struct_ov031_022127c0 { Type_0201282c_2 pCallback_0_; };
extern Struct_ov031_022127c0* gDownloadClientWork_ov031_0224e5c0;

extern "C" void func_020c9be0(void);
extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

// USA: ReportDownloadResult_ov031_022127c0
extern "C" ARM void ReportDownloadResult_ov031_022127c0(void* requestKind, int requestResult, int returnCode) {
	if (requestResult == 0) {
		gDownloadClientWork_ov031_0224e5c0->pCallback_0_(requestKind, requestResult, returnCode);
		return;
	}
	switch (requestResult) {
	case 1:
		SetNetworkError_ov031_02211b08(9, 0xffff86e7);
		break;
	case 2:
		func_020c9be0();
		break;
	case 3:
		SetNetworkError_ov031_02211b08(0xf, 0xffff86d4);
		break;
	case 4:
		SetNetworkError_ov031_02211b08(0xe, 0xffff86ca);
		break;
	case 5:
		SetNetworkError_ov031_02211b08(0xe, 0xffff86e8 - returnCode);
		break;
	case 6:
		break;
	case 7:
		func_020c9be0();
		break;
	case 8:
		SetNetworkError_ov031_02211b08(9, 0xffff86df);
		break;
	default:
		func_020c9be0();
		break;
	}
	gDownloadClientWork_ov031_0224e5c0->pCallback_0_(requestKind, requestResult, returnCode);
}
