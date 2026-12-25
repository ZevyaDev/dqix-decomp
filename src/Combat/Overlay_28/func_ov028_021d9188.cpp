#include <globaldefs.h>
#include "NitroSDK/Cache.h"

void CleanCacheRange(const void* addr, unsigned int size);
extern "C" int LoadToSubBG1CharacterData(int arg0, int arg1, unsigned int arg2);

struct Struct_ov028_021d9188 {
    char unknown_0_[0x40];
    void* pCharacterData_40_;
    char unknown_44_[0x60 - 0x44];
    int scrollY_60_;
    char unknown_64_[0x6e - 0x64];
    unsigned char isUploadPending_6e_;
    char unknown_6f_[0x80 - 0x6f];
    unsigned char state_80_;
};

// USA: UploadStaffRollScreen_ov028_021d9188
extern "C" ARM void UploadStaffRollScreen_ov028_021d9188(Struct_ov028_021d9188* staffRollPlayer) {
    if (staffRollPlayer->state_80_ == 0 || staffRollPlayer->pCharacterData_40_ == 0) return;
    *(volatile unsigned int*)0x4001014 = (((staffRollPlayer->scrollY_60_ >> 12) & 0xff) << 16) & 0x1ff0000;
    if (staffRollPlayer->isUploadPending_6e_ != 0) {
        CleanInvalidateCacheRange((const void*)(staffRollPlayer->pCharacterData_40_), 0x8000);
        LoadToSubBG1CharacterData((int)staffRollPlayer->pCharacterData_40_, 0, 0x8000);
        CleanCacheRange(staffRollPlayer->pCharacterData_40_, 0x8000);
    }
    staffRollPlayer->isUploadPending_6e_ = 0;
}
