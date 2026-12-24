#include <globaldefs.h>
#include "Combat/MenuNodeChain.h"
#if defined(jpn)
enum { Enum_ov003_0215fb94_552 = 0x110 };
enum { Enum_ov003_0215fb94_208 = 0x10 };
enum { Enum_ov003_0215fb94_2456 = 0x868 };
enum { Enum_ov003_0215fb94_728 = 0x228 };
enum { Enum_ov003_0215fb94_742 = 0x236 };
#else
enum { Enum_ov003_0215fb94_552 = 0x228 };
enum { Enum_ov003_0215fb94_208 = 0xd0 };
enum { Enum_ov003_0215fb94_2456 = 0x998 };
enum { Enum_ov003_0215fb94_728 = 0x2d8 };
enum { Enum_ov003_0215fb94_742 = 0x2e6 };
#endif
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Cache.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

struct GlobalFlags_02038598_4;
struct BGControlSave_02074bd0;
struct MenuLayout_0207fcb8;
struct MenuLayout_0207fd44_2;
struct MenuLayout_0207fd88;

extern "C" void* func_020d6c00(void);
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void RestoreMainBGControl_02074bd0(struct BGControlSave_02074bd0* save);
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(struct MenuLayout_0207fcb8* menuLayout);
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(struct MenuLayout_0207fd44_2* menuLayout);
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
extern "C" int LoadToMainBG1CharacterData(int arg0, int arg1, unsigned int arg2);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void CloseMessageWindow_02043124(char* window);

struct Struct_ov003_0215fb94 {
    unsigned char unknown_0_[Enum_ov003_0215fb94_552];
    SafeAllocator unknown_228_;
    SafeAllocator unknown_23c_;
    unsigned char unknown_250_[0x14];
    SafeAllocator unknown_264_;
    SafeAllocator unknown_278_;
    SafeAllocator unknown_28c_;
    SafeAllocator unknown_2a0_;
    SafeAllocator unknown_2b4_;
    SafeAllocator unknown_2c8_;
    unsigned char unknown_2dc_[0x18];
    unsigned char unknown_2f4_[0x30];
    MenuLayout_0207f7f0* unknown_324_;
    unsigned char unknown_328_[0x8];
    int savedMainScreenLayers_330_;
    unsigned char unknown_334_[0x64];
    void* unknown_398_;
    unsigned char unknown_39c_[Enum_ov003_0215fb94_208];
    int unknown_46c_;
};

// USA: func_ov003_0215fb94
extern "C" ARM void func_ov003_0215fb94(Struct_ov003_0215fb94* arg0) {
    ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0x80000);
    BackgroundLoader* var0 = BackgroundLoader::GetInstance();
    if (arg0->unknown_46c_ >= 0) {
        var0->RemoveTask(arg0->unknown_46c_);
        arg0->unknown_46c_ = -1;
    }

    GameResources* var1 = GetGameResources();
    volatile unsigned int* var2 = (volatile unsigned int*)0x4000000;
    *var2 = (*var2 & ~0x1f00) | (arg0->savedMainScreenLayers_330_ << 8);
    ClearFlags04(var1, 0xc0);
    *var2 = (*var2 & ~0x1f00) | 0x100;
    *(volatile unsigned short*)0x4000050 = 0;

    RestoreMainBGControl_02074bd0((struct BGControlSave_02074bd0*)arg0->unknown_2f4_);

    MenuLayout_0207f7f0* var3 = arg0->unknown_324_;
    if (var3 != NULL) {
        ClearMenuLayoutBGScreenData_0207fcb8((struct MenuLayout_0207fcb8*)var3);
        FlushMenuLayoutBGScreenData_0207fd44((struct MenuLayout_0207fd44_2*)var3);
        CopyMenuLayoutBGScreenDataToVRAM_0207fd88((struct MenuLayout_0207fd88*)var3);
        CancelMenuLayout_0207f8bc(var3);
    }

    if (arg0->unknown_398_ != NULL) {
        memset(arg0->unknown_398_, 0, 0x20);
        CleanInvalidateCacheRange((const void*)(arg0->unknown_398_), 0x20);
        LoadToMainBG1CharacterData((int)arg0->unknown_398_, 0, 0x20);
    }
    arg0->unknown_398_ = NULL;

    char* var4 = (char*)GetMessageWindow_020421a0();
    if (*(int*)(var4 + Enum_ov003_0215fb94_2456) != 0) {
        ResetMessageWindow_02043204(var4);
        CloseMessageWindow_02043124(var4);
    }
    *(int*)(var4 + Enum_ov003_0215fb94_728) = 0;
    var4[Enum_ov003_0215fb94_742] = 1;

    arg0->unknown_2c8_.Destroy();
    arg0->unknown_2b4_.Destroy();
    arg0->unknown_2a0_.Destroy();
    arg0->unknown_28c_.Destroy();
    arg0->unknown_278_.Destroy();
    arg0->unknown_264_.Destroy();
    arg0->unknown_23c_.Destroy();
    arg0->unknown_228_.Destroy();
}
