#include <globaldefs.h>
#include <std_library_functions.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct EffectResource_02057de0 {
    unsigned char unknown_0_[0x1ec];
    struct EffectResource_02057de0* pNext_1ec_;
};

struct EffectManager_02057de0_2 {
    struct EffectResource_02057de0* pEffectResources_0_;
    int unknown_4_;
};

extern "C" int LoadEffectResource_02057de0(EffectManager_02057de0_2* effectManager, int effectId, SafeAllocator* allocator, int fileData, int fileSize);
extern "C" int CollectEffectSlotsByEffectId_02058680(char* effectManager, int effectId, void** outSlots, int maxCount);

struct Struct_020dbdc0;
extern "C" void func_020dbf70(struct Struct_020dbdc0* arg0);

extern "C" int GetEffectManager_02057924(void);

struct EffectLoader_020dbd9c {
    SafeAllocator* unknown_0_;
    char* unknown_4_;
    int effectId_8_;
    int loadTaskId_c_;
    int loadState_10_;
    unsigned char isPlaying_14_;
};

// USA: func_020dbdc0
extern "C" ARM void func_020dbdc0(EffectLoader_020dbd9c* arg0) {
    if (arg0->loadTaskId_c_ >= 0) {
        BackgroundLoader* var0 = BackgroundLoader::GetInstance();
        if (var0->GetTaskStatus(arg0->loadTaskId_c_) != 0) {
            EffectManager_02057de0_2* var1 = (EffectManager_02057de0_2*)GetEffectManager_02057924();
            void* var2 = NULL;
            unsigned int var3 = 0;
            var0->GetLoadedFileByID(arg0->loadTaskId_c_, &var2, &var3);
            void* var4 = arg0->unknown_0_->Allocate(var3);
            if (var4 == NULL) {
                func_020dbf70((struct Struct_020dbdc0*)arg0);
                return;
            }
            memcpy(var4, var2, var3);
            ((TextureArena*)(arg0->unknown_4_))->Restore();
            LoadEffectResource_02057de0(var1, arg0->effectId_8_, arg0->unknown_0_, (int)var4, (int)var3);
            ((TextureArena*)(arg0->unknown_4_))->Save();
            func_020dbf70((struct Struct_020dbdc0*)arg0);
            arg0->loadState_10_ = 2;
        }
    }
    if (arg0->isPlaying_14_ != 0) {
        char* var5 = (char*)GetEffectManager_02057924();
        if (var5 != NULL) {
            int var6 = CollectEffectSlotsByEffectId_02058680(var5, arg0->effectId_8_, NULL, 0);
            if (var6 <= 0) {
                arg0->isPlaying_14_ = 0;
            }
        }
    }
}
