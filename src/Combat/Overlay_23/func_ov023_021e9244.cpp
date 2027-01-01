#include <globaldefs.h>

extern "C" void* GetSelectionScript_0209fe8c(void);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

struct Struct_ov023_021e9244 {
	char unknown_0_[0x68];
	short unknown_68_;
	unsigned short unknown_6a_[0x32];
};
struct Struct_0209ffe0;
extern "C" void AppendSelectionScriptId_0209ffe0(Struct_0209ffe0*, short);

// USA: AppendSelectionScriptIdFromScript_ov023_021e9244
extern "C" ARM int AppendSelectionScriptIdFromScript_ov023_021e9244(void* params) {
	struct Struct_ov023_021e9244* selectionScript = (struct Struct_ov023_021e9244*)GetSelectionScript_0209fe8c();
	if (selectionScript != NULL) {
		AppendSelectionScriptId_0209ffe0((Struct_0209ffe0*)selectionScript, GetScriptValueAsInt_ov017_021d60f4(params));
	}
	return 1;
}
