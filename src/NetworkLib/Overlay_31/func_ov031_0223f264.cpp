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

// USA: StartDownloadFileListRequest_ov031_0223f264
extern "C" ARM void* StartDownloadFileListRequest_ov031_0223f264(void* fileEntries, int offset, int entryCount) {
	unsigned char decimalDigits[0xc];

	int responseBufferSize = entryCount << 8;
	if (responseBufferSize < 0x80) {
		responseBufferSize = 0x80;
	}
	void* responseBuffer = gDownloadAllocateFunction_ov031_02290dac(responseBufferSize, 4);
	if (!responseBuffer) {
		data_ov031_02290dbc = 1;
		return 0;
	}

	int offsetDigitCount = WriteDecimalDigits_ov031_0223fb98(decimalDigits, offset);
	void* encodedOffset = gDownloadAllocateFunction_ov031_02290dac(GetBase64TextLength_ov031_0223e438(offsetDigitCount) + 1, 4);
	if (!encodedOffset) {
		gDownloadFreeFunction_ov031_02290dc0(responseBuffer);
		data_ov031_02290dbc = 1;
		return 0;
	}
	int encodedOffsetLength = EncodeBase64_ov031_0223e454(encodedOffset, decimalDigits, offsetDigitCount);
	((unsigned char*)encodedOffset)[encodedOffsetLength] = 0;

	int entryCountDigitCount = WriteDecimalDigits_ov031_0223fb98(decimalDigits, entryCount);
	void* encodedEntryCount = gDownloadAllocateFunction_ov031_02290dac(GetBase64TextLength_ov031_0223e438(entryCountDigitCount) + 1, 4);
	if (!encodedEntryCount) {
		gDownloadFreeFunction_ov031_02290dc0(encodedOffset);
		gDownloadFreeFunction_ov031_02290dc0(responseBuffer);
		data_ov031_02290dbc = 1;
		return 0;
	}
	int encodedEntryCountLength = EncodeBase64_ov031_0223e454(encodedEntryCount, decimalDigits, entryCountDigitCount);
	((unsigned char*)encodedEntryCount)[encodedEntryCountLength] = 0;

	struct Struct_ov031_0223f264* context;
	void* request;
	if (!CreateDownloadRequest_ov031_0223ede0((void**)&context, &request, &gListActionValue_ov031_02249424, responseBuffer, responseBufferSize, 0)) {
		gDownloadFreeFunction_ov031_02290dc0(encodedEntryCount);
		gDownloadFreeFunction_ov031_02290dc0(encodedOffset);
		gDownloadFreeFunction_ov031_02290dc0(responseBuffer);
		return 0;
	}

	if (!AddHTTPFormField_ov031_02240074(request, &gOffsetKey_ov031_0224c748, (int)encodedOffset)) {
		goto fail;
	}
	if (!AddHTTPFormField_ov031_02240074(request, &gEntryCountKey_ov031_0224c750, (int)encodedEntryCount)) {
		goto fail;
	}
	context->requestKind_4_ = 2;
	context->pEntries_10_ = fileEntries;
	context->pEncodedOffset_1c_ = encodedOffset;
	context->pEncodedEntryCount_20_ = encodedEntryCount;
	context->entryCount_14_ = entryCount;
	context->pResponseBuffer_18_ = responseBuffer;
	if (StartDownloadRequest_ov031_0223f188(context, request)) {
		return (void*)1;
	}
	gDownloadFreeFunction_ov031_02290dc0(encodedEntryCount);
	gDownloadFreeFunction_ov031_02290dc0(encodedOffset);
	gDownloadFreeFunction_ov031_02290dc0(responseBuffer);
	return 0;

fail:
	gDownloadFreeFunction_ov031_02290dc0(encodedEntryCount);
	gDownloadFreeFunction_ov031_02290dc0(encodedOffset);
	gDownloadFreeFunction_ov031_02290dc0(responseBuffer);
	DiscardDownloadRequest_ov031_0223edb4(context, (struct Struct_ov031_0223edb4*)request);
	data_ov031_02290dbc = 1;
	return 0;
}
