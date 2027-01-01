#include <globaldefs.h>

struct Struct_ov027_021da38c {
	char unknown_0_[0x4bc];
	struct Struct_ov027_021da38c *pNextHostInfo_4bc_;
};

struct Struct_ov027_021dd940 {
	char unknown_0_[0x18];
	struct Struct_ov027_021da38c *pFirstHostInfo_18_;
};

extern struct Struct_ov027_021dd940 gMultibootHostInfoSender_ov027_021dd940;

// USA: AppendMultibootHostInfo_ov027_021dadac
extern "C" ARM void AppendMultibootHostInfo_ov027_021dadac(struct Struct_ov027_021da38c *hostInfo) {
	struct Struct_ov027_021da38c *lastHostInfo = gMultibootHostInfoSender_ov027_021dd940.pFirstHostInfo_18_;
	if (lastHostInfo == NULL) {
		gMultibootHostInfoSender_ov027_021dd940.pFirstHostInfo_18_ = hostInfo;
	} else {
		struct Struct_ov027_021da38c *nextHostInfo = lastHostInfo->pNextHostInfo_4bc_;
		if (nextHostInfo != NULL) {
			do {
				lastHostInfo = nextHostInfo;
				nextHostInfo = lastHostInfo->pNextHostInfo_4bc_;
			} while (nextHostInfo != NULL);
		}
		lastHostInfo->pNextHostInfo_4bc_ = hostInfo;
	}
	hostInfo->pNextHostInfo_4bc_ = NULL;
}
