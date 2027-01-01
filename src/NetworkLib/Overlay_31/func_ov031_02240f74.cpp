#include <globaldefs.h>

struct Struct_ov031_02240f74 { unsigned char unknown_0_[4]; int isCancelled_4_; };
struct Struct_ov031_02240f74_2 { unsigned char unknown_0_[0xc]; Struct_ov031_02240f74* volatile pRequest_c_; int socket_10_; };
extern Struct_ov031_02240f74_2* gActiveHTTPRequestEntry_ov031_02290fcc;

extern "C" ARM void* LockHTTPRequestQueue_ov031_02240310(void);
extern "C" ARM int func_ov031_02241518(int arg0, int arg1);
extern "C" ARM void func_ov031_022402b0(void);
extern "C" ARM void UnlockHTTPRequestQueue_ov031_02240324(void);

// USA: CancelHTTPRequests_ov031_02240f74
extern "C" ARM void CancelHTTPRequests_ov031_02240f74(void) {
	LockHTTPRequestQueue_ov031_02240310();
	if (gActiveHTTPRequestEntry_ov031_02290fcc != NULL) {
		if (gActiveHTTPRequestEntry_ov031_02290fcc->pRequest_c_->isCancelled_4_ == 0) {
			gActiveHTTPRequestEntry_ov031_02290fcc->pRequest_c_->isCancelled_4_ = 1;
			func_ov031_02241518((int)gActiveHTTPRequestEntry_ov031_02290fcc->pRequest_c_, gActiveHTTPRequestEntry_ov031_02290fcc->socket_10_);
		}
	}
	func_ov031_022402b0();
	UnlockHTTPRequestQueue_ov031_02240324();
}
