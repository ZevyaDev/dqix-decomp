#include <globaldefs.h>

typedef void* (*Type_ov031_02212c3c)(int, int);
extern Type_ov031_02212c3c gDownloadAllocateFunction_ov031_02290dac;
extern void (*gDownloadFreeFunction_ov031_02290dc0)(void*);
extern int data_ov031_02290dbc;
extern int gContentsActionValue_ov031_02249430;
extern int gContentsKey_ov031_0224c754;

extern "C" {
	int GetStringLength_ov031_0223fb48(const char* string);
	int EncodeBase64_ov031_0223e454(void* outText, const void* sourceBytes, int remainingLength);
	int AddHTTPFormField_ov031_02240074(void* request, void* fieldKey, void* value);
	int CreateDownloadRequest_ov031_0223ede0(void** outContext, void** outRequest, void* action, void* responseBuffer, int responseBufferSize, const char* optionalLogText);
}
struct Struct_ov031_0223f188 { int requestId_0_; };
extern "C" int StartDownloadRequest_ov031_0223f188(Struct_ov031_0223f188* context, void* request);
struct Struct_ov031_0223edb4;
extern "C" ARM void DiscardDownloadRequest_ov031_0223edb4(void* context, struct Struct_ov031_0223edb4* request);
extern "C" ARM int GetBase64TextLength_ov031_0223e438(int sourceLength);

struct Struct_ov031_0223f528 {
	unsigned char unknown_0_[4];
	int unknown_4_;
	unsigned char unknown_8_[8];
	void* pEncodedContents_10_;
	int contentsSize_14_;
};

struct Struct_ov031_0223f528_2 {
	unsigned char unknown_0_[0xac];
	unsigned int fileSize_ac_;
};

// USA: func_ov031_0223f528
extern "C" ARM int func_ov031_0223f528(const char* arg0, void* arg1, unsigned int arg2, const char* arg3) {
	if (arg2 < ((Struct_ov031_0223f528_2*)arg0)->fileSize_ac_) {
		data_ov031_02290dbc = 7;
		return 0;
	}

	int var0 = GetStringLength_ov031_0223fb48(arg0);
	if (var0 > 0x20) {
		data_ov031_02290dbc = 7;
		return 0;
	}

	int var1;
	if (var0 <= 0) {
		var1 = 0;
	} else {
		var1 = GetBase64TextLength_ov031_0223e438(var0);
	}

	void* var2 = gDownloadAllocateFunction_ov031_02290dac(var1 + 1, 4);
	if (!var2) {
		data_ov031_02290dbc = 1;
		return 0;
	}

	Struct_ov031_0223f528* var3;
	void* var4;
	if (!CreateDownloadRequest_ov031_0223ede0((void**)&var3, &var4, &gContentsActionValue_ov031_02249430, arg1, ((Struct_ov031_0223f528_2*)arg0)->fileSize_ac_, arg3)) {
		gDownloadFreeFunction_ov031_02290dc0(var2);
		return 0;
	}

	if (var1 > 0) {
		int var5 = EncodeBase64_ov031_0223e454(var2, arg0, var0);
		((unsigned char*)var2)[var5] = 0;
		if (!AddHTTPFormField_ov031_02240074(var4, &gContentsKey_ov031_0224c754, var2)) {
			goto cleanup;
		}
	}

	var3->unknown_4_ = 3;
	var3->pEncodedContents_10_ = var2;
	var3->contentsSize_14_ = ((Struct_ov031_0223f528_2*)arg0)->fileSize_ac_;
	if (StartDownloadRequest_ov031_0223f188((Struct_ov031_0223f188*)var3, var4)) {
		return 1;
	}
	gDownloadFreeFunction_ov031_02290dc0(var2);
	return 0;

cleanup:
	DiscardDownloadRequest_ov031_0223edb4(var3, (struct Struct_ov031_0223edb4*)var4);
	gDownloadFreeFunction_ov031_02290dc0(var2);
	data_ov031_02290dbc = 1;
	return 0;
}
