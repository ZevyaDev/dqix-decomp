#include <globaldefs.h>

extern "C" THUMB int func_ov031_0221ecb4(int arg0);

extern int data_ov031_0224b070;

// USA: ReportAOSSProgress_ov031_0221d384
extern "C" THUMB int ReportAOSSProgress_ov031_0221d384(int progressStage) {
    if (progressStage == -1) {
        *(int*)((char*)&data_ov031_0224b070 + 4) = progressStage;
        return 0;
    }
    if (*(int*)((char*)&data_ov031_0224b070 + 4) != progressStage) {
        *(int*)((char*)&data_ov031_0224b070 + 4) = progressStage;
        return func_ov031_0221ecb4(progressStage);
    }
    return 0;
}
