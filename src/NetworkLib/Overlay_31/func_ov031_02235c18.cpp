#include <globaldefs.h>

extern "C" void *AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void BuildChecksumTable_020d1ba0(unsigned short *checksumTable, unsigned short xorMask);
extern "C" int ReadConnectionSettings_ov031_0221aff8(int settingsBuffer);

extern void *gConnectionSettings_ov031_02290cfc;

// USA: func_ov031_02235c18
extern "C" ARM void func_ov031_02235c18(void) {
	void *var0 = AllocateZeroedMemory_ov031_0223cf4c(0x6f8, 0x20);
	char *var1 = (char*)var0 + 0xf8;
	gConnectionSettings_ov031_02290cfc = var0;
	BuildChecksumTable_020d1ba0((unsigned short*)(var1 + 0x400), 0xa001);
	ReadConnectionSettings_ov031_0221aff8((int)gConnectionSettings_ov031_02290cfc);
}
