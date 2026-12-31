#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_021672e4_96 = 0x30 };
#else
enum { Enum_ov003_021672e4_96 = 0x60 };
#endif


extern "C" unsigned short GetSubBGVRAMBanks(void);
extern "C" unsigned short GetSubObjVRAMBanks(void);

struct BGControlSave_02074b64;
extern "C" void SaveSubBGControl_02074b64(struct BGControlSave_02074b64* save);

struct Struct_ov003_021672e4 {
    int pCharacterData_0_;
    int pAllocators_4_;
    int pBGLayers_8_;
    int pTextWindows_c_;
    int pMenuLayout_10_;
    int savedSubBGVRAMBanks_14_;
    int savedSubObjVRAMBanks_18_;
    char unknown_1c_[Enum_ov003_021672e4_96 - 0x1c];
    int savedSubScreenLayers_60_;
    int loadTaskId_64_;
    int scrollX_68_;
    int scrollY_6c_;
    int drawMethodIndex_70_;
    unsigned char loadState_74_;
    unsigned char loadStep_75_;
    unsigned char pattyMemberId_76_;
};

// USA: InitMemberInfoPanel_ov003_021672e4
extern "C" ARM void InitMemberInfoPanel_ov003_021672e4(struct Struct_ov003_021672e4* memberInfoPanel, int page, int memberIndex) {
    memberInfoPanel->pCharacterData_0_ = 0;
    memberInfoPanel->pAllocators_4_ = 0;
    memberInfoPanel->pBGLayers_8_ = 0;
    memberInfoPanel->pTextWindows_c_ = 0;
    memberInfoPanel->pMenuLayout_10_ = 0;
    memberInfoPanel->savedSubBGVRAMBanks_14_ = GetSubBGVRAMBanks();
    memberInfoPanel->savedSubObjVRAMBanks_18_ = GetSubObjVRAMBanks();
    *((unsigned char*)memberInfoPanel + 0x2c) = 0;
    *((unsigned char*)memberInfoPanel + 0x2d) = 0;
    SaveSubBGControl_02074b64((struct BGControlSave_02074b64*)((char*)memberInfoPanel + 0x1c));
    memberInfoPanel->savedSubScreenLayers_60_ = (*(volatile unsigned int*)0x4001000 & 0x1f00) >> 8;
    memberInfoPanel->loadTaskId_64_ = -1;
    memberInfoPanel->scrollX_68_ = memberInfoPanel->scrollY_6c_ = 0;
    memberInfoPanel->drawMethodIndex_70_ = page;
    memberInfoPanel->loadState_74_ = 0;
    memberInfoPanel->loadStep_75_ = 0;
    memberInfoPanel->pattyMemberId_76_ = (unsigned char)memberIndex;
}
