#include <globaldefs.h>

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(int bufferFlag);
extern "C" int GetConnectionTestResult_ov031_022191e0(void);
extern "C" unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);
extern "C" int func_ov031_02219220(void);
extern "C" void ReleaseConnectionTest_ov031_02219080(void);

// USA: FinishConnectionTestIfDone_ov031_02215478
extern "C" ARM int FinishConnectionTestIfDone_ov031_02215478(char* connectionData) {
    char* connectionControl = (char*)GetWifiConnectionBuffer_ov031_022133f8(1);
    int testResult = GetConnectionTestResult_ov031_022191e0();
    if (testResult != 0) {
        unsigned int connectionIndex = GetConnectionIndexFromSSIDIndex_ov031_022135ac(*(unsigned char*)(connectionData + 0xd0d));
        if (*(unsigned char*)(connectionControl + 0x15) == connectionIndex) {
            *(int*)(connectionControl + 0x10) = func_ov031_02219220();
        }
        ReleaseConnectionTest_ov031_02219080();
        if (testResult == 0xb) {
            return 0xf;
        }
        unsigned char accessPointIndex = *(unsigned char*)(connectionData + 0xd13);
        *(unsigned char*)(connectionData + accessPointIndex * 4 + 0x444) = 1;
        return 0xb;
    }
    return 0xe;
}
