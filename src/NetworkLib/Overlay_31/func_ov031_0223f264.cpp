#include <globaldefs.h>

typedef void* (*Type_ov031_02212c3c)(int, int);
extern Type_ov031_02212c3c gDownloadAllocateFunction_ov031_02290dac;
extern void (*gDownloadFreeFunction_ov031_02290dc0)(void*);
extern int data_ov031_02290dbc;
extern int gListActionValue_ov031_02249424;
extern int gOffsetKey_ov031_0224c748;
extern int gEntryCountKey_ov031_0224c750;

extern "C" {
	int WriteDecimalDigits_ov031_0223fb98(void* outText, int value);
	int EncodeBase64_ov031_0223e454(void* outText, void* sourceBytes, int remainingLength);
	int AddHTTPFormField_ov031_02240074(void* request, void* fieldKey, int value);
	int CreateDownloadRequest_ov031_0223ede0(void** outContext, void** outRequest, void* action, void* responseBuffer, int responseBufferSize, const char* optionalLogText);
	int StartDownloadRequest_ov031_0223f188(void* context, void* request);
}
struct Struct_ov031_0223edb4;
extern "C" ARM void DiscardDownloadRequest_ov031_0223edb4(void* context, struct Struct_ov031_0223edb4* request);
extern "C" ARM int GetBase64TextLength_ov031_0223e438(int sourceLength);

struct Struct_ov031_0223f264 {
	unsigned char unknown_0_[4];
	int requestKind_4_;
	unsigned char unknown_8_[8];
	void* pEntries_10_;
	int entryCount_14_;
	void* pResponseBuffer_18_;
	void* pEncodedOffset_1c_;
	void* pEncodedEntryCount_20_;
};

// USA: func_ov031_0223f264
extern "C" ARM void* func_ov031_0223f264(void* arg0, int arg1, int arg2) {
	unsigned char var0[0xc];

	int var1 = arg2 << 8;
	if (var1 < 0x80) {
		var1 = 0x80;
	}
	void* var2 = gDownloadAllocateFunction_ov031_02290dac(var1, 4);
	if (!var2) {
		data_ov031_02290dbc = 1;
		return 0;
	}

	int var3 = WriteDecimalDigits_ov031_0223fb98(var0, arg1);
	void* var4 = gDownloadAllocateFunction_ov031_02290dac(GetBase64TextLength_ov031_0223e438(var3) + 1, 4);
	if (!var4) {
		gDownloadFreeFunction_ov031_02290dc0(var2);
		data_ov031_02290dbc = 1;
		return 0;
	}
	int var5 = EncodeBase64_ov031_0223e454(var4, var0, var3);
	((unsigned char*)var4)[var5] = 0;

	int var6 = WriteDecimalDigits_ov031_0223fb98(var0, arg2);
	void* var7 = gDownloadAllocateFunction_ov031_02290dac(GetBase64TextLength_ov031_0223e438(var6) + 1, 4);
	if (!var7) {
		gDownloadFreeFunction_ov031_02290dc0(var4);
		gDownloadFreeFunction_ov031_02290dc0(var2);
		data_ov031_02290dbc = 1;
		return 0;
	}
	int var8 = EncodeBase64_ov031_0223e454(var7, var0, var6);
	((unsigned char*)var7)[var8] = 0;

	struct Struct_ov031_0223f264* var9;
	void* var10;
	if (!CreateDownloadRequest_ov031_0223ede0((void**)&var9, &var10, &gListActionValue_ov031_02249424, var2, var1, 0)) {
		gDownloadFreeFunction_ov031_02290dc0(var7);
		gDownloadFreeFunction_ov031_02290dc0(var4);
		gDownloadFreeFunction_ov031_02290dc0(var2);
		return 0;
	}

	if (!AddHTTPFormField_ov031_02240074(var10, &gOffsetKey_ov031_0224c748, (int)var4)) {
		goto fail;
	}
	if (!AddHTTPFormField_ov031_02240074(var10, &gEntryCountKey_ov031_0224c750, (int)var7)) {
		goto fail;
	}
	var9->requestKind_4_ = 2;
	var9->pEntries_10_ = arg0;
	var9->pEncodedOffset_1c_ = var4;
	var9->pEncodedEntryCount_20_ = var7;
	var9->entryCount_14_ = arg2;
	var9->pResponseBuffer_18_ = var2;
	if (StartDownloadRequest_ov031_0223f188(var9, var10)) {
		return (void*)1;
	}
	gDownloadFreeFunction_ov031_02290dc0(var7);
	gDownloadFreeFunction_ov031_02290dc0(var4);
	gDownloadFreeFunction_ov031_02290dc0(var2);
	return 0;

fail:
	gDownloadFreeFunction_ov031_02290dc0(var7);
	gDownloadFreeFunction_ov031_02290dc0(var4);
	gDownloadFreeFunction_ov031_02290dc0(var2);
	DiscardDownloadRequest_ov031_0223edb4(var9, (struct Struct_ov031_0223edb4*)var10);
	data_ov031_02290dbc = 1;
	return 0;
}
