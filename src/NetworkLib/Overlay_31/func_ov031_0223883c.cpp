#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"

struct Struct_ov031_0223883c { char* pMultibootFilePath_0_; };

extern void* gDownloadPlayState_ov031_02290d14;
extern "C" int GetMultibootSegmentBufferSize_ov027_021d9e1c(NitroVM* openFile);
extern "C" int LoadMultibootSegments_ov027_021d9e9c(NitroVM* openFile, void* segmentBuffer, unsigned int bufferSize);
extern "C" int RegisterMultibootFile_ov027_021da38c(Struct_ov031_0223883c* fileInfo, void* segmentBuffer);

// USA: LoadAndRegisterMultibootFile_ov031_0223883c
extern "C" ARM int LoadAndRegisterMultibootFile_ov031_0223883c(Struct_ov031_0223883c* fileInfo) {
	NitroVM machine;
	NitroVM* openFile;
	int isRegistered = 0;

	if (fileInfo->pMultibootFilePath_0_ == NULL) {
		openFile = NULL;
	} else {
		NitroVM_Initialize(&machine);
		if (!NitroVM_PrepareReadFileByPath(&machine, fileInfo->pMultibootFilePath_0_)) {
			return isRegistered;
		}
		openFile = &machine;
	}

	if (GetMultibootSegmentBufferSize_ov027_021d9e1c(openFile) != 0) {
		*(void**)((char*)gDownloadPlayState_ov031_02290d14 + 0x1b000 + 0x144) = (char*)gDownloadPlayState_ov031_02290d14 + 0x2c;
		void* segmentBuffer = *(void**)((char*)gDownloadPlayState_ov031_02290d14 + 0x1b000 + 0x144);
		if (segmentBuffer != NULL) {
			if (LoadMultibootSegments_ov027_021d9e9c(openFile, segmentBuffer, 0x10000) != 0) {
				if (RegisterMultibootFile_ov027_021da38c(fileInfo, *(void**)((char*)gDownloadPlayState_ov031_02290d14 + 0x1b000 + 0x144)) != 0) {
					isRegistered = 1;
				}
			}
		}
	}

	if (openFile == &machine) {
		NitroVM_FinishRead(&machine);
	}
	return isRegistered;
}
