#include <globaldefs.h>

typedef void (*Type_ov031_02219080)(void*, void*, int);

struct Struct_ov031_02219080 {
	char unknown_0_[0x110c];
	Type_ov031_02219080 unknown_110c_;
	int unknown_1110_;
	void* unknown_1114_;
	void* unknown_1118_;
};
struct Struct_ov031_0224e60c_2 { Struct_ov031_02219080* pTestState_0_; char unknown_4_[0x10]; void* pRequest_14_; };
extern Struct_ov031_0224e60c_2 gConnectionTest_ov031_0224e60c;
extern int gConnectionTestHTTPFreeDebugLabel_ov031_0224a05c;
extern int gRedirectReplyFreeDebugLabel_ov031_0224a06c;
extern int gHotSpotReplyFreeDebugLabel_ov031_0224a088;
extern int gConnectionTestFreeDebugLabel_ov031_0224a0a8;

extern "C" void ReleaseHTTPRequest_ov031_022183b4(void*);
extern "C" void func_ov031_02216a2c(void);

// USA: func_ov031_02219080
extern "C" ARM void func_ov031_02219080(void) {
	Type_ov031_02219080 var0 = gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_110c_;
	if (gConnectionTest_ov031_0224e60c.pRequest_14_ != 0) {
		ReleaseHTTPRequest_ov031_022183b4(gConnectionTest_ov031_0224e60c.pRequest_14_);
		var0(&gConnectionTestHTTPFreeDebugLabel_ov031_0224a05c, gConnectionTest_ov031_0224e60c.pRequest_14_, 0);
		gConnectionTest_ov031_0224e60c.pRequest_14_ = 0;
	}
	func_ov031_02216a2c();
	if (gConnectionTest_ov031_0224e60c.pTestState_0_ == 0) return;
	if (gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1114_ != 0) {
		var0(&gRedirectReplyFreeDebugLabel_ov031_0224a06c, gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1114_, 0);
		gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1114_ = 0;
	}
	if (gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1118_ != 0) {
		var0(&gHotSpotReplyFreeDebugLabel_ov031_0224a088, gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1118_, 0);
		gConnectionTest_ov031_0224e60c.pTestState_0_->unknown_1118_ = 0;
	}
	var0(&gConnectionTestFreeDebugLabel_ov031_0224a0a8, gConnectionTest_ov031_0224e60c.pTestState_0_, 0);
	gConnectionTest_ov031_0224e60c.pTestState_0_ = 0;
}
