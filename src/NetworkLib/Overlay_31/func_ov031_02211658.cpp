#include <globaldefs.h>

extern "C" unsigned int CalculateWifiAccountRecordChecksum_ov031_02211720(void *accountRecord);

struct Struct_ov031_02211658 {
	char unknown_0_[0x20];
	unsigned int flags_20_;
	char unknown_24_[0x18];
	unsigned int checksum_3c_;
};

// USA: ClearWifiAccountRecordChangedAndUpdateChecksum_ov031_02211658
extern "C" ARM void ClearWifiAccountRecordChangedAndUpdateChecksum_ov031_02211658(Struct_ov031_02211658 *accountRecord) {
	accountRecord->flags_20_ &= ~1;
	accountRecord->checksum_3c_ = CalculateWifiAccountRecordChecksum_ov031_02211720(accountRecord);
}
