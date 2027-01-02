#include <globaldefs.h>

extern "C" int WriteNVRAM_ov031_0221b780(int nvramOffset, int size, int buffer);
extern "C" int VerifyNVRAMBlock_ov031_0221b7fc(int expectedBytes, int nvramOffset, int size, int readbackBuffer);
extern "C" int DisableNVRAMWrites_ov031_0221b848(void);
extern "C" unsigned short func_020d1cc8(const unsigned short* arg0, const unsigned char* arg1, unsigned int arg2);

struct Struct_ov031_0224e6a0_2 {
	unsigned char unknown_0_[8];
	int settingsOffset_8_;
};
extern Struct_ov031_0224e6a0_2 gConnectionSettingsStorage_ov031_0224e6a0;

struct Struct_ov031_0221b0ac {
	unsigned char settingsBytes_0_[0xfe];
	unsigned short checksum_fe_;
};

struct Struct_ov031_0221b0ac_2 {
	Struct_ov031_0221b0ac savedSettings_0_[4];
	unsigned char readbackBuffer_400_[0x100];
	unsigned short checksumTable_500_[0x100];
};

// USA: func_ov031_0221b0ac
extern "C" ARM int func_ov031_0221b0ac(int arg0) {
	Struct_ov031_0221b0ac_2* var0 = (Struct_ov031_0221b0ac_2*)arg0;
	int var1;
	int var2 = gConnectionSettingsStorage_ov031_0224e6a0.settingsOffset_8_;

	for (var1 = 0; var1 < 4; var1++) {
		Struct_ov031_0221b0ac* var3 = &var0->savedSettings_0_[var1];
		int var4 = var2 + var1 * 0x100;
		var0->savedSettings_0_[var1].checksum_fe_ = func_020d1cc8(var0->checksumTable_500_, var3->settingsBytes_0_, 0xfe);
		do {
			WriteNVRAM_ov031_0221b780(var4, 0x100, (int)var3);
		} while (VerifyNVRAMBlock_ov031_0221b7fc((int)var3, var4, 0x100, (int)var0->readbackBuffer_400_) == 0);
	}

	return DisableNVRAMWrites_ov031_0221b848() != 0;
}
