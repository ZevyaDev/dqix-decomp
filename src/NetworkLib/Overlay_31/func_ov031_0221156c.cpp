#include <globaldefs.h>

extern "C" ARM int IsWifiAccountRecordFormatValid_ov031_022115a4(int *accountRecord);
extern "C" unsigned int CalculateWifiAccountRecordChecksum_ov031_02211720(void *accountRecord);

struct Struct_ov031_0221156c {
	char unknown_0_[0x3c];
	unsigned int checksum_3c_;
};

// USA: VerifyWifiAccountRecord_ov031_0221156c
extern "C" ARM int VerifyWifiAccountRecord_ov031_0221156c(Struct_ov031_0221156c *accountRecord) {
	if (!IsWifiAccountRecordFormatValid_ov031_022115a4((int*)accountRecord)) return 0;
	return accountRecord->checksum_3c_ == CalculateWifiAccountRecordChecksum_ov031_02211720(accountRecord);
}
