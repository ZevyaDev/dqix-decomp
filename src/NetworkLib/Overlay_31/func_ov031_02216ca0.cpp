#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Mutex.h"

struct Struct_ov031_02216ca0 {
    char unknown_0_[0x1020];
    int unknown_1020_;
    char unknown_1024_[0xb14];
    ProcessorContext context_1b38_;
};
struct Struct_ov031_02216ca0_2 {
    char unknown_0_[0x1004];
    int unknown_1004_;
    int resultCode_1008_;
    char unknown_100c_[0x308];
    Struct_ov031_02216ca0* pRequest_1314_;
    ProcessorContext unknown_1318_;
    Mutex mutex_13e0_;
    int unknown_13f8_;
};
struct Struct_ov031_0224e5e8_9 { int unknown_0_; int unknown_4_; Struct_ov031_02216ca0_2* pWork_8_; };
extern Struct_ov031_0224e5e8_9 gAccountRequest_ov031_0224e5e8;
extern "C" void SetAccountRequestStatus_ov031_02217598(int);
extern "C" int ProcessAccountResponse_ov031_02216f54();
extern "C" void ReleaseHTTPRequest_ov031_022183b4(Struct_ov031_02216ca0*);
extern "C" int SendAccountRequest_ov031_02216b90(int);

// USA: func_ov031_02216ca0
extern "C" ARM void func_ov031_02216ca0() {
    int var0 = 0;
    while (true) {
        if (gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_->context_1b38_.uniqueID != 0)
            AwaitContextCompletion(&gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_->context_1b38_);
        int var1;
        if (gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_->unknown_1020_ != 8) {
            gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84;
            int var2 = gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_->unknown_1020_;
            if (var2 == 7) { SetAccountRequestStatus_ov031_02217598(20); return; }
            if (var0 > 2) {
                if (var2 == 2) { SetAccountRequestStatus_ov031_02217598(9); return; }
                if (var2 == 3) { SetAccountRequestStatus_ov031_02217598(11); return; }
                SetAccountRequestStatus_ov031_02217598(13); return;
            }
            var1 = 1;
            ++var0;
        } else {
            int var3 = ProcessAccountResponse_ov031_02216f54();
            switch (var3) {
            case 21:
                SetAccountRequestStatus_ov031_02217598(21); return;
            case 16:
                if (var0 > 2) { SetAccountRequestStatus_ov031_02217598(16); return; }
                var1 = 0;
                ++var0;
                break;
            case 17:
                SetAccountRequestStatus_ov031_02217598(var3); return;
            default:
                if (var0 >= 2) { SetAccountRequestStatus_ov031_02217598(var3); return; }
                var1 = 1;
                ++var0;
                break;
            }
        }
        unsigned long long var4 = GetCurrentTimestamp();
        if ((((GetCurrentTimestamp() - var4) << 6) / 33514ULL) < 5000ULL) {
          do {
            LockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
            if (gAccountRequest_ov031_0224e5e8.pWork_8_->unknown_13f8_ == 1) {
                gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84;
                UnlockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
                SetAccountRequestStatus_ov031_02217598(20);
                return;
            }
            UnlockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
            SleepCurrentContext(5000);
          } while ((((GetCurrentTimestamp() - var4) << 6) / 33514ULL) < 5000ULL);
        }
        ReleaseHTTPRequest_ov031_022183b4(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_);
        LockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
        gAccountRequest_ov031_0224e5e8.pWork_8_->unknown_1004_ = SendAccountRequest_ov031_02216b90(var1);
        if (gAccountRequest_ov031_0224e5e8.pWork_8_->unknown_1004_ != 0) {
            gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84;
            UnlockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
            return;
        }
        UnlockMutex(&gAccountRequest_ov031_0224e5e8.pWork_8_->mutex_13e0_);
    }
}
