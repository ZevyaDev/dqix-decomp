#include <globaldefs.h>
struct Struct_ov031_02216f54 {
    char unknown_0_[0x1008];
    int resultCode_1008_;
    char unknown_100c_[0x200];
    void* (*pAllocate_120c_)(void*, unsigned int);
    void (*pFree_1210_)(void*, void*, int);
    char unknown_1214_[0x100];
    void* pRequest_1314_;
};
struct Struct_ov031_0224e5e8_10 { int unknown_0_, unknown_4_; Struct_ov031_02216f54* pWork_8_; };
extern Struct_ov031_0224e5e8_10 gAccountRequest_ov031_0224e5e8;
extern char gConnectionSettingsStorageBufferAllocDebugLabel_ov031_02249bd8, gConnectionSettingsStorageBufferFreeDebugLabel_ov031_02249be8, gWifiCredentials_ov031_0224e5f4;
extern "C" int ParseHTTPResponse_ov031_02218b8c(void*, int);
extern "C" int func_ov031_0221712c();
extern "C" int func_ov031_0221c208(void*, int);
extern "C" void ReplaceFallbackUserIdAndPassword_ov031_0221c258(void*);
extern "C" bool GenerateAndSaveWifiCredentials_ov031_0221c1c4(int);
// USA: ProcessAccountResponse_ov031_02216f54
extern "C" ARM int ProcessAccountResponse_ov031_02216f54() {
    Struct_ov031_02216f54* accountRequest = gAccountRequest_ov031_0224e5e8.pWork_8_;
    void* (*allocate)(void*, unsigned int) = accountRequest->pAllocate_120c_;
    void (*release)(void*, void*, int) = accountRequest->pFree_1210_;
    if (ParseHTTPResponse_ov031_02218b8c(accountRequest->pRequest_1314_, 0) != 1) {
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84;
        return 14;
    }
    if (func_ov031_0221712c()) return 14;
    int resultCode = gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_;
    if (resultCode < 0x4e84) {
        if (resultCode == 0x4e22) {
            void* saveWorkBlock = allocate(&gConnectionSettingsStorageBufferAllocDebugLabel_ov031_02249bd8, 0x71f);
            if (!saveWorkBlock) { gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84; return 2; }
            if (func_ov031_0221c208(&gWifiCredentials_ov031_0224e5f4, ((int)saveWorkBlock + 31) & ~31) != 1) {
                release(&gConnectionSettingsStorageBufferFreeDebugLabel_ov031_02249be8, saveWorkBlock, 0);
                gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e84;
                return 15;
            }
            release(&gConnectionSettingsStorageBufferFreeDebugLabel_ov031_02249be8, saveWorkBlock, 0);
        }
        return 21;
    }
    switch (resultCode) {
    case 0x4e88: {
        ReplaceFallbackUserIdAndPassword_ov031_0221c258(&gWifiCredentials_ov031_0224e5f4);
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e88;
        return 16;
    }
    case 0x4e8c: {
        void* regenerationWorkBlock = allocate(&gConnectionSettingsStorageBufferAllocDebugLabel_ov031_02249bd8, 0x700);
        if (!regenerationWorkBlock) { gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e8c; return 17; }
        GenerateAndSaveWifiCredentials_ov031_0221c1c4(((int)regenerationWorkBlock + 31) & ~31);
        release(&gConnectionSettingsStorageBufferFreeDebugLabel_ov031_02249be8, regenerationWorkBlock, 0);
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e8c;
        return 17;
    }
    default: break;
    }
    return 18;
}
