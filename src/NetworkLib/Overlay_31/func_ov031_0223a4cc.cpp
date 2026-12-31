#include <globaldefs.h>

extern "C" void InitDownloadPlay_ov031_02238694(void* downloadPlayState);
extern "C" void ResetSettingsTransferMessages_ov031_0223b07c(void);
extern "C" int ReadConnectionSettings_ov031_0221aff8(int settingsBuffer);
extern "C" int GetConnectionSettings_ov031_02236474(void);
unsigned long long GetCurrentTimestamp(void);
extern unsigned char* gSettingsTransfer_ov031_02290d20;

struct Struct_ov031_0223a4cc { int pMultibootFilePath_0_; int pTitle_4_; int pDescription_8_; int pBannerCharacterPath_c_; int pBannerPalettePath_10_; int unknown_14_; unsigned char unknown_18_; };

// USA: func_ov031_0223a4cc
extern "C" ARM void func_ov031_0223a4cc(void* arg0, struct Struct_ov031_0223a4cc* arg1) {
    gSettingsTransfer_ov031_02290d20 = (unsigned char*)arg0;
    InitDownloadPlay_ov031_02238694((char*)arg0 + 0xb00);
    *(unsigned short*)(gSettingsTransfer_ov031_02290d20 + 0x648) = 0;
    *(unsigned short*)(gSettingsTransfer_ov031_02290d20 + 0x64a) = 0;
    gSettingsTransfer_ov031_02290d20[0xa90] = 1;
    gSettingsTransfer_ov031_02290d20[0xa91] = 1;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xa9c) = 0;
    ResetSettingsTransferMessages_ov031_0223b07c();
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xab4) = arg1->pMultibootFilePath_0_;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xab8) = arg1->pTitle_4_;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xabc) = arg1->pDescription_8_;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xac0) = arg1->pBannerCharacterPath_c_;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xac4) = arg1->pBannerPalettePath_10_;
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xac8) = arg1->unknown_14_;
    gSettingsTransfer_ov031_02290d20[0xa92] = arg1->unknown_18_;
    gSettingsTransfer_ov031_02290d20[0xacc] = 2;
    GetCurrentTimestamp();
    ReadConnectionSettings_ov031_0221aff8((int)(gSettingsTransfer_ov031_02290d20 + 0x24c + 0x400));
    GetCurrentTimestamp();
    *(int*)(gSettingsTransfer_ov031_02290d20 + 0xaa4) = GetConnectionSettings_ov031_02236474();
}
