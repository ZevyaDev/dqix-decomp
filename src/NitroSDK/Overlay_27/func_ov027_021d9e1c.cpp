#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/FileAccessor.h"

#pragma optimize_for_size off

// USA: GetMultibootSegmentBufferSize_ov027_021d9e1c
extern "C" ARM int GetMultibootSegmentBufferSize_ov027_021d9e1c(NitroVM* openFile) {
	char headerBuffer[0x60];
	char* romHeader = NULL;
	int bufferSize = 0;
	if (openFile != NULL) {
		int cursorPos = *(int*)((char*)openFile + 0x2c);
		int startOffset = *(int*)((char*)openFile + 0x24);
		int romStartPosition = cursorPos - startOffset;
		int readSize = NitroVM_ReadSync(openFile, headerBuffer, 0x60);
		if ((unsigned int)readSize >= 0x60) romHeader = headerBuffer;
		NitroVM_Seek(openFile, romStartPosition, 0);
	} else {
		romHeader = (char*)0x27ffe00;
	}
	if (romHeader != NULL) {
		int firstSegmentSize = *(int*)(romHeader + 0x2c);
		int secondSegmentSize = *(int*)(romHeader + 0x3c);
		bufferSize = firstSegmentSize + 0x268 + secondSegmentSize;
		if ((unsigned int)bufferSize < 0x10000) bufferSize = 0x10000;
	}
	return bufferSize;
}
