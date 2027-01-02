#include <globaldefs.h>
#include "Graphics/LightingManager.h"

#if defined(jpn)
#define func_020c54a4 func_020c6f70
#endif

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void func_020c54a4(int isEnabled, unsigned int type, unsigned int depthShift, unsigned short offset);
typedef void (*Type_ov001_02161e8c)(int, unsigned int, unsigned int, unsigned int);

struct Struct_ov001_02161e8c { unsigned int fogInfoWords_0_[14]; };
struct Struct_ov001_02161e8c_2 { struct Struct_ov001_02161e8c fogInfo_0_; };

struct Struct_ov001_02161e8c_3 { char unknown_0_[0x85]; unsigned char unknown_85_; };

// USA: RunSetFogEnabledScriptCommand_ov001_02161e8c
extern "C" ARM int RunSetFogEnabledScriptCommand_ov001_02161e8c(void* args) {
    Struct_ov001_02161e8c_3* lightingManager = (Struct_ov001_02161e8c_3*)LightingManager::GetInstance();
    if (GetScriptValueAsInt_ov017_021d60f4(args) == 0) {
        lightingManager->unknown_85_ = 0;
        func_020c54a4(0, 0, 0, 0);
    } else {
        Struct_ov001_02161e8c_2 fogInfo;
        Struct_ov001_02161e8c_2 copiedFogInfo;
        Struct_ov001_02161e8c_2* copiedFogInfoPointer = &copiedFogInfo;
        copiedFogInfoPointer->fogInfo_0_ = ((Struct_ov001_02161e8c_2*)((char*)LightingManager::GetInstance() + 0x4c))->fogInfo_0_;
        fogInfo.fogInfo_0_ = copiedFogInfoPointer->fogInfo_0_;
        lightingManager->unknown_85_ = 1;
        ((Type_ov001_02161e8c)func_020c54a4)(1, fogInfo.fogInfo_0_.fogInfoWords_0_[1], fogInfo.fogInfo_0_.fogInfoWords_0_[2], fogInfo.fogInfo_0_.fogInfoWords_0_[3]);
    }
    return 1;
}
