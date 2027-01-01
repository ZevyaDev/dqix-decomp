#include <globaldefs.h>

extern "C" void FreeDownloadAttributes_ov031_0223e348(void);
extern "C" void func_ov031_0223fa08(void);
extern "C" void func_ov031_0223fa5c(void);

struct Struct_ov031_02290da0_3 {
    void (*pCleanupCallback_0_)(void);
    unsigned char unknown_4_[4];
    void* pToken_8_;
    unsigned char unknown_c_[4];
    void* pURL_10_;
    unsigned char unknown_14_[0xc];
    void (*pFree_20_)(void*);
};
extern struct Struct_ov031_02290da0_3 gDownloadCleanupCallback_ov031_02290da0;

// USA: func_ov031_0223e868
extern "C" ARM void func_ov031_0223e868(void) {
    FreeDownloadAttributes_ov031_0223e348();
    func_ov031_0223fa08();
    func_ov031_0223fa5c();
    gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pToken_8_);
    gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pURL_10_);
    gDownloadCleanupCallback_ov031_02290da0.pCleanupCallback_0_();
}
