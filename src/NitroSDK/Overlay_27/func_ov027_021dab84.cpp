#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif



extern "C" void func_020ca390(int val, void* dst, unsigned int size);
extern "C" void func_020ca458(unsigned int value, void* dest, int count);
extern "C" int Memcpy16Bit_020ca3b8(int src, int dst, int size);
extern "C" CBool LoadMultibootBannerFile_ov027_021dac74(const char* path, void* hostInfo, int isCharacterData);
extern "C" int GetWideStringLength_ov027_021dad84(unsigned short* string);

struct Struct_ov027_021dab84 {
    unsigned char unknown_0_[4];
    unsigned short* pTitle_4_;
    void* pDescription_8_;
    const char* pBannerCharacterPath_c_;
    const char* pBannerPalettePath_10_;
    unsigned int gameId_14_;
    unsigned char maxConsoleCount_18_;
};

// USA: FillMultibootHostInfo_ov027_021dab84
extern "C" ARM void FillMultibootHostInfo_ov027_021dab84(void* hostInfo, Struct_ov027_021dab84* fileInfo, int consoleInfo) {
    func_020ca390(0, hostInfo, 0x4c0);
    *((unsigned char*)hostInfo + 0x4b2) = 0;

    unsigned int hasCharacterLoadFailed = LoadMultibootBannerFile_ov027_021dac74(fileInfo->pBannerCharacterPath_c_, hostInfo, 1) == 0;
    unsigned int hasPaletteLoadFailed = LoadMultibootBannerFile_ov027_021dac74(fileInfo->pBannerPalettePath_10_, hostInfo, 0) == 0;
    if (hasCharacterLoadFailed | hasPaletteLoadFailed) {
        *((unsigned char*)hostInfo + 0x4b2) = 1;
        func_020ca458(0, hostInfo, 0x220);
    }

    *(unsigned int*)((char*)hostInfo + 0x4b8) = fileInfo->gameId_14_;
    if (consoleInfo != 0) {
        Memcpy16Bit_020ca3b8(consoleInfo, (int)((char*)hostInfo + 0x220), 0x16);
    }

    *((unsigned char*)hostInfo + 0x236) = fileInfo->maxConsoleCount_18_;

    int titleLength = GetWideStringLength_ov027_021dad84(fileInfo->pTitle_4_);
    unsigned short titleSize = (unsigned short)(titleLength * 2);
    Memcpy16Bit_020ca3b8((int)fileInfo->pTitle_4_, (int)((char*)hostInfo + 0x238), titleSize);

    Memcpy16Bit_020ca3b8((int)fileInfo->pDescription_8_, (int)((char*)hostInfo + 0x298), 0xc0);

    *((unsigned char*)hostInfo + 0x358) = 1;
    *(unsigned short*)((char*)hostInfo + 0x300 + 0x5a) = 1;
    *(unsigned short*)((char*)hostInfo + 0x400 + 0xb0) = 1;
}
