#include <globaldefs.h>

extern "C" int HasNetworkError_ov031_02211aec(void);
extern "C" int func_ov031_0223f528(void*, void*, int, int);

// USA: RequestDownloadFileContents_ov031_02212c84
extern "C" ARM int RequestDownloadFileContents_ov031_02212c84(void* fileEntry, void* contentsBuffer, int contentsBufferSize) {
	if (HasNetworkError_ov031_02211aec()) return 0;
	return func_ov031_0223f528(fileEntry, contentsBuffer, contentsBufferSize, 0);
}
