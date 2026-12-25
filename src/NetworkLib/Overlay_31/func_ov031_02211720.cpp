#include <globaldefs.h>

extern "C" void func_020d1c24(unsigned int* arg0, unsigned int arg1);
extern "C" unsigned int func_020d1cf0(const unsigned int* arg0, const unsigned char* arg1, unsigned int arg2);

// USA: CalculateWifiAccountRecordChecksum_ov031_02211720
extern "C" ARM unsigned int CalculateWifiAccountRecordChecksum_ov031_02211720(const unsigned char* accountRecord) {
	unsigned int checksumTable[0x100];
	func_020d1c24(checksumTable, 0xedb88320);
	return func_020d1cf0(checksumTable, accountRecord, 0x3c);
}
