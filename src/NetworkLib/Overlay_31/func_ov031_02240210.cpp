#include <globaldefs.h>

struct Struct_ov031_02240210 {
	struct Struct_ov031_02240210* pPrevious_0_;
	struct Struct_ov031_02240210* pNext_4_;
	int unknown_8_;
	void* pRequest_c_;
	int unknown_10_;
};

extern struct Struct_ov031_02240210* volatile data_ov031_02290fdc;
extern "C" void (* volatile data_ov031_02290fc8)(void*);
extern "C" void* func_ov031_022401b8(void* arg0);

struct Struct_ov031_02240210_2 {
	char unknown_0_[0x2c];
	void* pCallbackUserdata_2c_;
	void* pResponse_30_;
	char unknown_34_[0x3c - 0x34];
	void* pCallback_3c_;
};

extern "C" int FreeHTTPRequest_ov031_02240e70(void* request);

// USA: func_ov031_02240210
extern "C" ARM int func_ov031_02240210(void* arg0) {
	int var0 = 0;
	struct Struct_ov031_02240210* var1 = (struct Struct_ov031_02240210*)func_ov031_022401b8(arg0);
	if (var1 == NULL) {
		goto done;
	}
	struct Struct_ov031_02240210* var2 = data_ov031_02290fdc;
	if (var2 != var2->pPrevious_0_) {
		var1->pPrevious_0_->pNext_4_ = var1->pNext_4_;
		var1->pNext_4_->pPrevious_0_ = var1->pPrevious_0_;
		if (data_ov031_02290fdc == var1) {
			data_ov031_02290fdc = var1->pNext_4_;
		}
	} else {
		data_ov031_02290fdc = NULL;
	}
	{
		struct Struct_ov031_02240210_2* var3 = (struct Struct_ov031_02240210_2*)var1->pRequest_c_;
		void (*var4)(int, void*, void*) = (void (*)(int, void*, void*))var3->pCallback_3c_;
		void* var5 = var3->pResponse_30_;
		void* var6 = var3->pCallbackUserdata_2c_;
		FreeHTTPRequest_ov031_02240e70(var3);
		data_ov031_02290fc8(var1);
		var4(8, var5, var6);
	}
	var0 = 1;
done:
	return var0;
}
