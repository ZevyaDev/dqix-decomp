#include <globaldefs.h>

struct Struct_ov031_0220d9c8 {
	short request_0_;
	short result_2_;
	int accessPointOrSearchCount_4_;
	int detailCodeOrSearchReply_8_;
	int sourceLine_c_;
};
typedef void (*Type_ov031_0220d9c8)(Struct_ov031_0220d9c8*);

extern void* gAccessPointConnection_ov031_0224e53c;

// USA: CallAccessPointRequestCallback_ov031_0220d9c8
extern "C" ARM void CallAccessPointRequestCallback_ov031_0220d9c8(short request, short result, int accessPointOrSearchCount, int detailCodeOrSearchReply, int sourceLine) {
	char* connection = (char*)gAccessPointConnection_ov031_0224e53c;
	if (*(Type_ov031_0220d9c8*)(connection + 0x227c) == 0) return;
	Struct_ov031_0220d9c8 report;
	report.request_0_ = request;
	report.result_2_ = result;
	report.accessPointOrSearchCount_4_ = accessPointOrSearchCount;
	report.detailCodeOrSearchReply_8_ = detailCodeOrSearchReply;
	report.sourceLine_c_ = sourceLine;
	(*(Type_ov031_0220d9c8*)(connection + 0x227c))(&report);
}
