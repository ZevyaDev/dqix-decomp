#include <globaldefs.h>
#include "NitroSDK/Memory.h"

typedef void* (*Type_ov031_0221883c)(void*, int);
typedef void (*Type_ov031_0221883c_2)(void*, void*, int);

struct Struct_ov031_0221883c {
	unsigned char unknown_0_[0x10];
	Type_ov031_0221883c pAllocate_10_;
	Type_ov031_0221883c_2 pFree_14_;
};

struct Struct_ov031_02218528 {
	void* pBuffer_0_;
	int pWritePosition_4_;
	int pEnd_8_;
	int size_c_;
};

extern int gGrownBufferAllocDebugLabel_ov031_02249f14;
extern int gBufferFreeDebugLabel_ov031_02249f00;

// USA: GrowHTTPRequestText_ov031_0221883c
extern "C" ARM int GrowHTTPRequestText_ov031_0221883c(void* request, Struct_ov031_02218528* requestText, int extraSize) {
	Struct_ov031_0221883c* requestControl = (Struct_ov031_0221883c*)((char*)request + 0x1000);
	Type_ov031_0221883c allocate = requestControl->pAllocate_10_;
	Type_ov031_0221883c_2 release = requestControl->pFree_14_;
	if (extraSize <= 0) return 0;

	void* grownText = allocate(&gGrownBufferAllocDebugLabel_ov031_02249f14, requestText->size_c_ + extraSize);
	if (grownText == NULL) return 0;

	VectorizedInvertedMemcpy(requestText->pBuffer_0_, grownText, (unsigned int)requestText->size_c_);
	release(&gBufferFreeDebugLabel_ov031_02249f00, requestText->pBuffer_0_, 0);
	if (grownText == NULL) return 0;

	requestText->pWritePosition_4_ = requestText->pWritePosition_4_ + ((int)grownText - (int)requestText->pBuffer_0_);
	requestText->size_c_ = requestText->size_c_ + extraSize;
	requestText->pBuffer_0_ = grownText;
	requestText->pEnd_8_ = (int)grownText + requestText->size_c_;
	return 1;
}
