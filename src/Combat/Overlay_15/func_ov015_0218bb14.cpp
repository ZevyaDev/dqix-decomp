#include <globaldefs.h>

struct Struct_ov015_0218bb14 { char* pName_0_; int pFirstEntry_4_; };
struct Struct_ov015_0218bb14_2 { void* unknown_0_; Struct_ov015_0218bb14* pPresets_4_; void* unknown_8_; int presetCount_c_; };

// USA: GetViewerPreset_ov015_0218bb14
extern "C" ARM struct Struct_ov015_0218bb14* GetViewerPreset_ov015_0218bb14(struct Struct_ov015_0218bb14_2* menuTables, int presetIndex) {
	if (presetIndex < 0) goto fail;
	if (menuTables->presetCount_c_ > presetIndex) goto success;
fail:
	return NULL;
success:
	return &menuTables->pPresets_4_[presetIndex];
}
