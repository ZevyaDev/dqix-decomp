#include <globaldefs.h>

// USA: IsWifiAccountRecordFormatValid_ov031_022115a4
extern "C" ARM int IsWifiAccountRecordFormatValid_ov031_022115a4(int *accountRecord) {
	if (accountRecord[10] != 0x41435753) return 0;
	return accountRecord[11] == 0x10000;
}
