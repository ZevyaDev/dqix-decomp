#include <globaldefs.h>

extern "C" unsigned short FindDownloadPlayChildByMACAddress_ov031_02239284(void* macAddress);
extern "C" void* GetDownloadPlayChildRecord_ov031_02239250(int childId);
extern void* gSettingsTransfer_ov031_02290d20;

// USA: func_ov031_0223b040
extern "C" ARM int func_ov031_0223b040(void* arg0) {
	unsigned short var0 = FindDownloadPlayChildByMACAddress_ov031_02239284((char*)arg0 + 0xa);
	if (!var0) return 0;
	void* var1 = GetDownloadPlayChildRecord_ov031_02239250(var0);
	*(void**)((char*)gSettingsTransfer_ov031_02290d20 + (var0 - 1) * 4 + 0xaa0) = var1;
	return 1;
}
