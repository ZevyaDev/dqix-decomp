#include <globaldefs.h>


typedef void (*Type_ov031_02227898)(int);

extern "C" void UpdateSettingsTransfer_ov031_0223a794(void);
extern "C" void PollSettingsTransferState_ov031_0223ab18(unsigned char* outTransferState, unsigned char* outHasChanged);
extern "C" void* GetSettingsTransferChildConsoleInfo_ov031_0223ab5c(void);
extern "C" void Memcpy16Bit_020ca3b8(const void* src, void* dst, unsigned long size);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);
extern "C" char* gSettingsTransfer_ov031_02290c44;
namespace DuplicatePool {
	extern "C" char* gSettingsTransfer_ov031_02290c44;
}

static inline void inline_ov031_02227898(int arg0) {
	Type_ov031_02227898 var0 = *(Type_ov031_02227898*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x298);
	if (var0 == NULL) {
		*(unsigned char*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x2a0) = 1;
	} else {
		var0(arg0);
	}
}

// USA: func_ov031_02227898
extern "C" ARM void func_ov031_02227898(void* arg0) {
	unsigned char var0;
	unsigned char var1;

	UpdateSettingsTransfer_ov031_0223a794();
	if (*(unsigned char*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x2a0) != 0 &&
	    *(unsigned char*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x2a1) == 0) {
		Type_ov031_02227898 var2 = *(Type_ov031_02227898*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x298);
		if (var2 != NULL) {
			var2(0);
		}
		return;
	}

	PollSettingsTransferState_ov031_0223ab18(&var0, &var1);
	switch (var0) {
	case 1:
	case 2:
	case 3:
	case 4:
		break;
	case 5:
		if (var1) {
			char* var3 = gSettingsTransfer_ov031_02290c44 + 0x1e280;
			void* var4 = GetSettingsTransferChildConsoleInfo_ov031_0223ab5c();
			Memcpy16Bit_020ca3b8(var4, var3, 0x16);
			inline_ov031_02227898(0);
		}
		break;
	case 13:
		if (var1) {
			inline_ov031_02227898(1);
		}
		break;
	case 20:
	case 23:
		if (var1) {
			inline_ov031_02227898(3);
		}
		break;
	case 26:
	case 29:
		if (var1) {
			inline_ov031_02227898(4);
		}
		break;
	case 12:
		if (var1) {
			inline_ov031_02227898(2);
		}
		break;
	case 34:
		QueueTaskRemoval_ov031_0223e2c0(0, arg0);
		FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gSettingsTransfer_ov031_02290c44);
		break;
	}
}
