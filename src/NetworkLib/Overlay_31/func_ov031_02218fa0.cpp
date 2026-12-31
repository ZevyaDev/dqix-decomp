#include <globaldefs.h>

typedef void* (*Type_ov031_02218fa0)(void*, int);

struct Struct_ov031_02218fa0_2 { unsigned int unknown_0_[3]; };

struct Struct_ov031_02218fa0 {
    Struct_ov031_02218fa0_2 allocatorProcs_0_;
};

struct Struct_ov031_0224e60c {
    void* pTestState_0_;
    int isRedirected_4_;
    char unknown_8_[0x14 - 8];
    void* pRequest_14_;
};

extern Struct_ov031_0224e60c gConnectionTest_ov031_0224e60c;
extern unsigned char gConnectionTestAllocDebugLabel_ov031_0224a038;
extern unsigned char gConnectionTestHTTPAllocDebugLabel_ov031_0224a04c;
extern "C" void VectorizedMemset(void* dst, int val, int size);
struct Struct_01ffd34c;
struct Mutex;
void ZeroInitializeMutex(Mutex*);
extern "C" void func_ov031_02219238(void);

// USA: StartConnectionTest_ov031_02218fa0
extern "C" ARM int StartConnectionTest_ov031_02218fa0(Struct_ov031_02218fa0* connectionTestSettings) {
    Type_ov031_02218fa0 allocate = (Type_ov031_02218fa0)connectionTestSettings->allocatorProcs_0_.unknown_0_[0];
    if (gConnectionTest_ov031_0224e60c.pTestState_0_ != NULL) {
        return 4;
    }
    void* testState = allocate(&gConnectionTestAllocDebugLabel_ov031_0224a038, 0x11f4);
    gConnectionTest_ov031_0224e60c.pTestState_0_ = testState;
    if (testState == NULL) {
        return 4;
    }
    VectorizedMemset(testState, 0, 0x11f4);

    *(unsigned int*)((char*)gConnectionTest_ov031_0224e60c.pTestState_0_ + 0x1000 + 4) = 0xfffe7961;
    *(Struct_ov031_02218fa0_2*)((char*)gConnectionTest_ov031_0224e60c.pTestState_0_ + 0x1108) = connectionTestSettings->allocatorProcs_0_;

    if (gConnectionTest_ov031_0224e60c.pRequest_14_ != NULL) {
        return 4;
    }
    void* request = allocate(&gConnectionTestHTTPAllocDebugLabel_ov031_0224a04c, 0x1c14);
    gConnectionTest_ov031_0224e60c.pRequest_14_ = request;
    if (request == NULL) {
        return 4;
    }
    gConnectionTest_ov031_0224e60c.isRedirected_4_ = 0;
    ZeroInitializeMutex((Mutex*)((char*)gConnectionTest_ov031_0224e60c.pTestState_0_ + 0x1dc + 0x1000));
    func_ov031_02219238();
    return 0;
}
