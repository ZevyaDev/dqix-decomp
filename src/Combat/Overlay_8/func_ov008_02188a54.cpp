#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <Filesystem/BackgroundLoader.h>
#include <Memory/SafeAllocator.h>
#include <Resource/Brightness.h>
#include <Resource/CharacterCreationUI.h>
#include <Combat/MapDisplay.h>
#include "Resource/GameResources.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"
#include "Resource/StringList.h"

struct TextWindowManager_0205d6a0;
struct BGLayer_02020cb8_5;
struct BGLayer_0204b12c;
struct BGLayer_0204af38;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
struct BGLayer_0204b8d0;
struct BGLayer_02020cb8_2;
struct TextWindow_0204c7a8;
struct TextWindowManager_0205cf78;
struct TextWindow_0205cf78_2;
struct Struct_02081870_2 {
    char unknown_0_[0x98];
    BGLayer_02020cb8* unknown_98_;
    char unknown_9c_[0xb2 - 0x9c];
    unsigned char unknown_b2_;
    char unknown_b3_[0xbc - 0xb3];
};
struct Struct_ov006_02158478 {
    Struct_ov006_02158478* unknown_0_;
    BGLayer_02020cb8* pBGLayer_4_;
    char unknown_8_[0xe0 - 8];
};
struct Struct_ov008_021842a0_2 {
    char unknown_0_[0x14];
    SafeAllocator subBGAllocator_14_;
    char unknown_28_[0xa0 - 0x28];
    Struct_0201099c_3 unknown_a0_;
    char unknown_a8_[0xf0 - 0xa8];
    BGLayer_02020cb8 unknown_f0_;
    BGLayer_02020cb8 unknown_110_;
    Struct_02081870_2 unknown_130_;
    Struct_ov006_02158478 unknown_1ec_[6];
    int unknown_72c_;
    char unknown_730_[0xb12 - 0x730];
    unsigned char unknown_b12_;
    char unknown_b13_[0xb20 - 0xb13];
    int loadTaskId_b20_;
};

extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
extern "C" void SetTextWindowBuffers_0204c7a8(TextWindow_0204c7a8*, SafeAllocator*, int, unsigned int);
extern "C" void SetTextWindowArray_0205cf78(TextWindowManager_0205cf78*, TextWindow_0205cf78_2*, unsigned char);

// USA: func_ov008_02188a54
extern "C" ARM int func_ov008_02188a54(Struct_ov008_021842a0_2* arg0, int arg1) {
    GameResources* var0 = GetGameResources();
    BackgroundLoader* var1 = BackgroundLoader::GetInstance();
    int var2 = arg0->unknown_b12_;
    if (var2 == 0) {
#if defined(jpn)
        int var3 = 1;
        if (arg1) var3 = 2;
        const char* var4 = ((StringList*)(&arg0->unknown_a0_))->GetString(var3);
        arg0->loadTaskId_b20_ = var1->QueueLoadFile(var4, 0);
#else
        int var5 = 1;
        int var6 = 2;
        if (arg1) {
            var5 = 3;
            var6 = 4;
        }
        const char* var7 = ((StringList*)(&arg0->unknown_a0_))->GetString(var6);
        const char* var8 = ((StringList*)(&arg0->unknown_a0_))->GetString(var5);
        arg0->loadTaskId_b20_ = var1->QueueLoadFileInGP2(var8, var7, 0);
#endif
        ++arg0->unknown_b12_;
    }
    if (var2 == 1) {
        if (IsBrightnessTransitionActive(var0)) return 0;
        CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)&arg0->unknown_130_, 1);
        ++arg0->unknown_b12_;
    }
    if (var2 == 2) {
        if (var1->GetTaskStatus(arg0->loadTaskId_b20_)) {
            arg0->subBGAllocator_14_.Reset();
            ((BGLayer*)(&arg0->unknown_f0_))->Reset();
            ((BGLayer*)((unsigned char*)&arg0->unknown_f0_))->ConfigureTextMode(0);
            arg0->unknown_f0_.isSubScreen_1c_0_ = 1;
            arg0->unknown_f0_.bgIndex_1c_4_ = 0;
            ((BGLayer*)(&arg0->unknown_f0_))->SetPriority(1);
            ((BGLayer*)((BGLayer_02020cb8_5*)&arg0->unknown_f0_))->SetOffset(0, 0);
            ((BGLayer*)((BGLayer_0204b12c*)&arg0->unknown_f0_))->AllocateIndexBuffer((SafeAllocator*)(&arg0->subBGAllocator_14_));
            ((BGLayer*)((BGLayer_0204af38*)&arg0->unknown_f0_))->AllocateSprites(1, (SafeAllocator*)(&arg0->subBGAllocator_14_));
            ((BGLayer*)(&arg0->unknown_110_))->Reset();
            ((BGLayer*)((unsigned char*)&arg0->unknown_110_))->ConfigureTextMode(0);
            arg0->unknown_110_.isSubScreen_1c_0_ = 1;
            arg0->unknown_110_.bgIndex_1c_4_ = 1;
            ((BGLayer*)(&arg0->unknown_110_))->SetPriority(0);
            ((BGLayer*)((BGLayer_02020cb8_5*)&arg0->unknown_110_))->SetOffset(0, 0);
            ((BGLayer*)((BGLayer_0204b12c*)&arg0->unknown_110_))->AllocateIndexBuffer((SafeAllocator*)(&arg0->subBGAllocator_14_));
            void* var9;
            void* var10;
            unsigned int var11;
            var1->GetLoadedFileByID(arg0->loadTaskId_b20_, &var10, &var11);
            int var12 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var10));
            int var13;
            for (int var14 = 0; var14 < var12; ++var14) {
                void* var15 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var10), var14, (const char**)(&var9), (unsigned int*)(&var13));
                if (var15) {
                    if (var14 == var12 - 1) ((BGLayer*)(&arg0->unknown_110_))->ProcessGraphicsFile((const void*)var15, (SafeAllocator*)(&arg0->subBGAllocator_14_), var13);
                    else ((BGLayer*)(&arg0->unknown_f0_))->ProcessGraphicsFile((const void*)var15, (SafeAllocator*)(&arg0->subBGAllocator_14_), var13);
                }
            }
            var1->RemoveTask(arg0->loadTaskId_b20_);
            arg0->loadTaskId_b20_ = -1;
            ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_f0_))->BlitSpriteByIndex(0, 0, 0, 0, 0, 32, 24, 0xffff);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_f0_))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            ((BGLayer*)(&arg0->unknown_110_))->SetTileInRectangle(0, 0, 0, 32, 25, 0);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_110_))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            Struct_ov006_02158478* var16;
            for (int var17 = 0; var17 < 6; ++var17) {
                var16 = &arg0->unknown_1ec_[var17];
                SetTextWindowBuffers_0204c7a8((TextWindow_0204c7a8*)var16, &arg0->subBGAllocator_14_, arg0->unknown_72c_, 512);
                var16->pBGLayer_4_ = &arg0->unknown_110_;
            }
            arg0->unknown_130_.unknown_98_ = &arg0->unknown_110_;
            arg0->unknown_130_.unknown_b2_ = 1;
            SetTextWindowArray_0205cf78((TextWindowManager_0205cf78*)&arg0->unknown_130_, (TextWindow_0205cf78_2*)arg0->unknown_1ec_, 6);
            arg0->unknown_b12_ = 0;
            return 1;
        }
    }
    return 0;
}
