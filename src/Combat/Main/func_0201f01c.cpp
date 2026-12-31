#include <globaldefs.h>
#include "World/BmdjScriptNode.h"

// USA: ResetBMDJData_0201f01c
extern "C" ARM void ResetBMDJData_0201f01c(Struct_02018b34* bmdjData) {
    bmdjData->pResourceRecords_0_ = 0;
    bmdjData->resourceRecordCount_4_ = 0;
    bmdjData->resourceRecordCapacity_8_ = 0;
    bmdjData->pRecords_c_ = 0;
    bmdjData->entryCount_10_ = 0;
    bmdjData->entryCapacity_14_ = 0;
    bmdjData->textureFileNameCount_38_ = 0;
}
