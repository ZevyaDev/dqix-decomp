#include <globaldefs.h>

extern "C" int DisableMainBGVRAMBanks();
extern "C" int DisableMainObjVRAMBanks();
extern "C" int DisableMainBGExtendedPaletteVRAMBanks();
extern "C" int DisableMainObjExtendedPaletteVRAMBanks();
extern "C" int DisableTextureImageVRAMBanks();
extern "C" int DisableTexturePaletteVRAMBanks();
extern "C" int DisableClearTextureVRAMBanks();
extern "C" int DisableSubBGVRAMBanks();
extern "C" int DisableSubObjVRAMBanks();
extern "C" int DisableSubBGExtendedPaletteVRAMBanks(void);
extern "C" int DisableSubObjExtendedPaletteVRAMBanks(void);
extern "C" int DisableArm7WorkVRAMBanks(void);
extern "C" int DisableLCDCMappedVRAMBanks(void);
extern "C" void MapVRAMBanksToArm7WorkRAM(int flag);
extern "C" void ClearVideoMemory_ov031_0223df4c(void);

struct Struct_ov031_02290d68 {
	int savedMainBGVRAMBanks_0_;
	int savedMainObjVRAMBanks_4_;
	int savedMainBGExtendedPaletteVRAMBanks_8_;
	int savedMainObjExtendedPaletteVRAMBanks_c_;
	int savedTextureImageVRAMBanks_10_;
	int savedTexturePaletteVRAMBanks_14_;
	int savedClearTextureVRAMBanks_18_;
	int savedSubBGVRAMBanks_1c_;
	int savedSubObjVRAMBanks_20_;
	int savedSubBGExtendedPaletteVRAMBanks_24_;
	int savedSubObjExtendedPaletteVRAMBanks_28_;
	int savedArm7WorkVRAMBanks_2c_;
	int savedLCDCVRAMBanks_30_;
};
extern Struct_ov031_02290d68 gSavedVRAMBanks_ov031_02290d68;

// USA: DisableAndSaveVRAMBanks_ov031_0223dda8
extern "C" ARM void DisableAndSaveVRAMBanks_ov031_0223dda8(void) {
	gSavedVRAMBanks_ov031_02290d68.savedMainBGVRAMBanks_0_ = DisableMainBGVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedMainObjVRAMBanks_4_ = DisableMainObjVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedMainBGExtendedPaletteVRAMBanks_8_ = DisableMainBGExtendedPaletteVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedMainObjExtendedPaletteVRAMBanks_c_ = DisableMainObjExtendedPaletteVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedTextureImageVRAMBanks_10_ = DisableTextureImageVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedTexturePaletteVRAMBanks_14_ = DisableTexturePaletteVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedClearTextureVRAMBanks_18_ = DisableClearTextureVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedSubBGVRAMBanks_1c_ = DisableSubBGVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedSubObjVRAMBanks_20_ = DisableSubObjVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedSubBGExtendedPaletteVRAMBanks_24_ = DisableSubBGExtendedPaletteVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedSubObjExtendedPaletteVRAMBanks_28_ = DisableSubObjExtendedPaletteVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedArm7WorkVRAMBanks_2c_ = DisableArm7WorkVRAMBanks();
	gSavedVRAMBanks_ov031_02290d68.savedLCDCVRAMBanks_30_ = DisableLCDCMappedVRAMBanks();

	MapVRAMBanksToArm7WorkRAM(gSavedVRAMBanks_ov031_02290d68.savedArm7WorkVRAMBanks_2c_);
	ClearVideoMemory_ov031_0223df4c();
}
