#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_02218528 { char* pBuffer_0_; char* pWritePosition_4_; char* pEnd_8_; int size_c_; };
extern "C" int GrowHTTPRequestText_ov031_0221883c(void* request, Struct_ov031_02218528* requestText, int extraSize);
extern "C" int FormatToSizedBuffer_020c7170(char* buffer, unsigned long bufferSize, const char* format, ...);

extern char gHeaderLineFormat_ov031_02249ed0[];
extern char gHTTPHeaderEndSeparator_ov031_02249df8[];

// USA: func_ov031_02218528
extern "C" ARM int func_ov031_02218528(void* arg0, const char* arg1, const char* arg2) {
	char* var0 = (char*)arg0 + 0x1f8;
	Struct_ov031_02218528* var1 = (Struct_ov031_02218528*)(var0 + 0x1800);
	int var2 = strlen(arg2);
	var2 += (strlen(gHeaderLineFormat_ov031_02249ed0) - 4) + strlen(arg1);

	int var3 = var1->pEnd_8_ - var1->pWritePosition_4_;
	if (var2 + 1 > var3) {
		int var4 = var2 - var3 + 1;
		if (GrowHTTPRequestText_ov031_0221883c(arg0, var1, var4) == 0) {
			return 1;
		}
	}

	char* var5 = strstr(var1->pBuffer_0_, gHTTPHeaderEndSeparator_ov031_02249df8);
	char var6 = var5[2];
	char* var7 = var5 + 2;
	int var8 = strlen(var7) + 1;
	memmove(var7 + var2, var7, var8);
	int var9 = FormatToSizedBuffer_020c7170(var7, var2 + 1, gHeaderLineFormat_ov031_02249ed0, arg1, arg2);
	var7[var9] = var6;
	var1->pWritePosition_4_ = var1->pWritePosition_4_ + var2;
	return 0;
}
