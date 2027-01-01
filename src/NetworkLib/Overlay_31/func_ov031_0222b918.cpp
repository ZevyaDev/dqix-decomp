#include <globaldefs.h>

struct Struct_ov031_0222b918_2 {
	unsigned short unknown_0_;
	unsigned short unknown_2_;
	unsigned short tileAttributes_4_;
};
struct Struct_ov031_0222b918 {
	unsigned char unknown_0_[0x10];
	Struct_ov031_0222b918_2* securityOAMEntries_10_[5];
	Struct_ov031_0222b918_2* signalOAMEntries_24_[5];
	unsigned char unknown_38_[0x42 - 0x38];
	unsigned short securityIconTiles_42_[3];
	unsigned short signalIconTiles_48_[4];
	unsigned char unknown_50_[0x51 - 0x50];
	unsigned char accessPointCount_51_;
};
struct Struct_ov031_02290c8c_4 {
	unsigned char unknown_0_[2];
	unsigned short unknown_2_;
	Struct_ov031_0222b918* pWork_4_;
};
extern Struct_ov031_02290c8c_4 gAccessPointListPage_ov031_02290c8c;
extern const unsigned char gAccessPointSecurityIconSpriteIds_ov031_02248eac[3];
extern const unsigned char data_ov031_02248eb0[4];

extern "C" ARM Struct_ov031_0222b918_2* CreateSpriteOAMEntry_ov031_0223be44(int isSubScreen, int spriteId);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int, int, void*);

// USA: func_ov031_0222b918
extern "C" ARM void func_ov031_0222b918(void) {
	int var0;
	int var1;
	var0 = gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_;
	if (var0 > 5) {
		var0 = 5;
	}
	for (var1 = 0; var1 < var0; var1++) {
		gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[var1] = CreateSpriteOAMEntry_ov031_0223be44(0, 0x2e);
		gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[var1] = CreateSpriteOAMEntry_ov031_0223be44(0, 0x18);
	}
	for (var1 = 0; var1 < sizeof(gAccessPointSecurityIconSpriteIds_ov031_02248eac); var1++) {
		CopySpriteOAMEntries_ov031_0223bdb0(0, gAccessPointSecurityIconSpriteIds_ov031_02248eac[var1], gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[0]);
		gAccessPointListPage_ov031_02290c8c.pWork_4_->securityIconTiles_42_[var1] = gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[0]->tileAttributes_4_ & 0x3ff;
	}
	for (var1 = 0; var1 < sizeof(data_ov031_02248eb0); var1++) {
		CopySpriteOAMEntries_ov031_0223bdb0(0, data_ov031_02248eb0[var1], gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[0]);
		gAccessPointListPage_ov031_02290c8c.pWork_4_->signalIconTiles_48_[var1] = gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[0]->tileAttributes_4_ & 0x3ff;
	}
	for (var1 = 0; var1 < var0; var1++) {
		gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[var1]->tileAttributes_4_ = (gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[var1]->tileAttributes_4_ & ~0xc00) | 0xc00;
		gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[var1]->tileAttributes_4_ = (gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[var1]->tileAttributes_4_ & ~0xc00) | 0xc00;
	}
}
