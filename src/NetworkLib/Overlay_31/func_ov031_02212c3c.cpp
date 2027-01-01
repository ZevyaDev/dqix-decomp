#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int HasNetworkError_ov031_02211aec(void);
extern "C" int StartDownloadFileListRequest_ov031_0223f264(void*, void*, int);

// USA: RequestDownloadFileList_ov031_02212c3c
extern "C" ARM int RequestDownloadFileList_ov031_02212c3c(void* fileEntries, void* offset, int entryCount) {
	if (HasNetworkError_ov031_02211aec()) return 0;
	VectorizedMemset(fileEntries, 0, entryCount * 0xb0);
	return StartDownloadFileListRequest_ov031_0223f264(fileEntries, offset, entryCount);
}
