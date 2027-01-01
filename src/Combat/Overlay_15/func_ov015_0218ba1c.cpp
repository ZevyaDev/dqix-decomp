#include <globaldefs.h>

struct Struct_ov015_0218b6e4 { int pName_0_; int pFirstEntry_4_; };
struct Struct_ov015_0218ba1c { void* unknown_0_; Struct_ov015_0218b6e4* pPresets_4_; void* unknown_8_; int presetCount_c_; };

// USA: AppendViewerPreset_ov015_0218ba1c
extern "C" ARM void AppendViewerPreset_ov015_0218ba1c(struct Struct_ov015_0218ba1c* menuTables, struct Struct_ov015_0218b6e4* preset) {
	int presetIndex = menuTables->presetCount_c_;
	menuTables->presetCount_c_ = presetIndex + 1;
	struct Struct_ov015_0218b6e4* newPreset = &menuTables->pPresets_4_[presetIndex];
	newPreset->pName_0_ = preset->pName_0_;
	newPreset->pFirstEntry_4_ = preset->pFirstEntry_4_;
}
