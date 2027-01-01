#include <globaldefs.h>

struct Struct_ov031_0223ea84;
extern "C" int GetHTTPResponseBody_ov031_022412e8(Struct_ov031_0223ea84*, int*);

struct Struct_ov031_0223ea84_2 {
	char unknown_0_[0x14];
	int unknown_14_;
};

// USA: VerifyDownloadFileContentsSize_ov031_0223f740
extern "C" ARM int VerifyDownloadFileContentsSize_ov031_0223f740(Struct_ov031_0223ea84* response, Struct_ov031_0223ea84_2* context) {
	int body;
	int bodyLength = GetHTTPResponseBody_ov031_022412e8(response, &body);
	return bodyLength == context->unknown_14_;
}
