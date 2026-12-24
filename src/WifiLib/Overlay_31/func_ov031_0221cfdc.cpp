#include <globaldefs.h>

struct Struct_ov031_0224e6e0_4 {
    int unknown_0_;
    void* pAccessPointList_4_;
    int unknown_8_;
    void* pConnectResult_c_;
};
extern Struct_ov031_0224e6e0_4 gAOSSSession_ov031_0224e6e0;
extern "C" void FreeAOSSMemory_ov031_0221c4ac(int block);

// USA: func_ov031_0221cfdc
extern "C" THUMB void func_ov031_0221cfdc() {
    if (gAOSSSession_ov031_0224e6e0.pConnectResult_c_) {
        FreeAOSSMemory_ov031_0221c4ac((int)gAOSSSession_ov031_0224e6e0.pConnectResult_c_);
        gAOSSSession_ov031_0224e6e0.pConnectResult_c_ = 0;
    }
    if (gAOSSSession_ov031_0224e6e0.pAccessPointList_4_) {
        FreeAOSSMemory_ov031_0221c4ac((int)gAOSSSession_ov031_0224e6e0.pAccessPointList_4_);
        gAOSSSession_ov031_0224e6e0.pAccessPointList_4_ = 0;
    }
}
