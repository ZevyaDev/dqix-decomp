#include <globaldefs.h>

extern void* gConnectionTest_ov031_0224e60c;

struct Mutex;
void* LockMutex(Mutex*);

struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

// USA: GetConnectionTestResult_ov031_022191e0
extern "C" ARM int GetConnectionTestResult_ov031_022191e0(void) {
    void *testState = gConnectionTest_ov031_0224e60c;
    LockMutex((Mutex*)((char*)testState + 0x1000 + 0x1dc));
    testState = gConnectionTest_ov031_0224e60c;
    void *mutex = (char*)testState + 0x1000 + 0x1dc;
    int testResult = *(int*)((char*)testState + 0x1000);
    UnlockMutex((Mutex*)mutex);
    return testResult;
}
