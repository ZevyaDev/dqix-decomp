#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_02218e2c_2 {
	const char* pLabel_0_;
	void* pValue_4_;
};

struct Struct_ov031_02218e2c {
	unsigned char unknown_0_[0x1a38];
	Struct_ov031_02218e2c_2 responseEntries_1a38_[0x20];
};

// USA: FindHTTPResponseValue_ov031_02218e2c
extern "C" ARM void* FindHTTPResponseValue_ov031_02218e2c(void* request, const char* label) {
	Struct_ov031_02218e2c* parsedResponse = (Struct_ov031_02218e2c*)request;
	for (int i = 0; i < 0x20; i++) {
		if (parsedResponse->responseEntries_1a38_[i].pLabel_0_ == NULL) break;
		if (strcmp(label, parsedResponse->responseEntries_1a38_[i].pLabel_0_) == 0) {
			return parsedResponse->responseEntries_1a38_[i].pValue_4_;
		}
	}
	return NULL;
}
