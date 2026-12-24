#include "Combat/MenuNodeChain.h"
#include "Combat/MapDisplay.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Graphics.h"
#include "NitroSDK/ColorEffects.h"
#include "Input/Input.h"
#include "Resource/GameResources.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_02046c78 func_02047a98
#endif

struct AllocatorUnion;
struct Struct_0201bdac_4;
struct Struct_02046c78;
struct MusicManager_02109bf4_4;
struct Struct_02109bf4_3;
struct KeyRepeat_02081ee4;
struct RepeatedKey_02081ee4_2;
struct BGLayer_02020cb8;
struct BGLayer_0204b12c;
struct BGLayer_02020cb8_5;
struct TextWindow_0204c7a8;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
struct Struct_0207f914;
struct MenuLayout_0207f7f0;
struct TextWindow_0207f7f0_2;
struct MenuLayout_0207fcb8;
struct MenuLayout_0207fd44_2;
struct MenuLayout_0207fd88;
struct KeyRepeat_02081f20_2;
struct Struct_ov017_021aa59c_4;
struct MenuLayout_0207fdcc_2;
struct MenuLayout_0207fc6c;
struct Struct_ov017_021aa59c_5;
struct Struct_ov017_021aa59c_6;
struct SoundEffectManager_02108760;
struct MenuLayout_0207fe44;
struct GlobalFlags_02038598_4;
struct Queue_02038598_5;

extern "C" void* func_0202ae18(void);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_020d6c00(void);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4(void);
extern "C" void func_ov017_021aaf08(void* arg0);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int func_02086b98(struct Struct_0201bdac_4* arg0);
extern "C" void func_ov017_021ab010(void* arg0, int arg1);
extern "C" int func_02046c78(struct Struct_02046c78* arg0);
extern "C" void StopMusic_0209c678(struct MusicManager_02109bf4_4* manager, int fadeDuration);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int neededSize);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void LoadFileTables_020a0c0c(void);
extern "C" void InitKeyRepeat_02081ee4(struct KeyRepeat_02081ee4* keyRepeat, struct RepeatedKey_02081ee4_2* repeatedKey);
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void SetTextWindowBuffers_0204c7a8(struct TextWindow_0204c7a8* window, SafeAllocator* allocator, int characterData, unsigned int screenDataSize);
#if defined(jpn)
extern "C" void func_02080654(struct Struct_0207f914* arg0, int arg1, int arg2);
#else
extern "C" void func_0207f914(struct Struct_0207f914* arg0, int arg1, int arg2, int arg3);
#endif
extern "C" int UpdateMenuLayoutLoad_0207f9f4(void* menuLayout);
extern "C" void SetMenuLayoutWindowArray_0207f7f0(struct MenuLayout_0207f7f0* menuLayout, struct TextWindow_0207f7f0_2* windows, int windowCount);
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(struct MenuLayout_0207fcb8* menuLayout);
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(struct MenuLayout_0207fd44_2* menuLayout);
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);
extern "C" void func_ov017_021ab060(struct Struct_ov017_021aa59c_4* arg0);
extern "C" void* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void UpdateMenuLayoutWindows_0207fc6c(struct MenuLayout_0207fc6c* menuLayout, int ticks);
extern "C" void UpdateKeyRepeat_02081f20(void* keyRepeat, int elapsedFrames);
extern "C" int UpdateMenuLayoutCursor_020800fc(void* menuLayout, short* cursorTextId, short currentTextId, unsigned short key, unsigned char keyEvent, bool hasPages);
extern "C" void ClearMenuLayoutWindowHighlights_020804fc(void* menuLayout, int windowId);
extern "C" int func_ov017_021ab0c0(struct Struct_ov017_021aa59c_5* arg0);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseMenuLayoutWindows_0207fe44(struct MenuLayout_0207fe44* menuLayout);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" int func_ov017_021ab1a4(struct Struct_ov017_021aa59c_6* arg0);
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" unsigned char IsPartyWipedOut_02010750(char* gameState);
extern "C" void QueueShipPositionPacket_ov017_021d1a18(int shipZoneId, int shipFeatureId, int isShipBoarded, int arg3);
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" void RemoveFromQueue_02046a8c(struct Queue_02038598_5* queue, void* node);
extern "C" void func_02010604(GameState* arg0, int arg1, int arg2, int arg3);
extern "C" void SetPartyWipedOut_0201075c(char* gameState, unsigned char isWipedOut);
extern "C" void ResetMusic_0209c20c(struct Struct_02109bf4_3* manager);

extern AllocatorUnion gMainHeap_02114e20;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;
#if defined(jpn)
extern char data_ov017_021d7ddc[];
extern char data_ov017_021d7def[];
#else
extern char data_ov017_021d7870[];
extern char data_ov017_021d7883[];
extern char data_ov017_021d789c[];
#endif

struct Struct_02109bf4_10 {
    char unknown_0_[0xd0];
};
extern Struct_02109bf4_10 gMusicManager_02109bf4;

struct Struct_ov017_021aa59c {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
};

struct Struct_ov017_021aa59c_2 {
    unsigned short unknown_0_;
#if defined(jpn)
    char unknown_2_[0x27c2];
#else
    char unknown1_2_[0x2782];
#endif
    short unknown_2784_;
    short unknown_2786_;
    unsigned char unknown_2788_;
};

struct Struct_ov017_021aa59c_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    void* unknown_8_;
    int unknown_c_;
    char unknown_10_[4];
    int unknown_14_;
    MenuLayout_0207f7f0* unknown_18_;
    BGLayer_02020cb8* unknown_1c_;
    TextWindow_0207f7f0_2* unknown_20_;
    SafeAllocator unknown_24_;
    int unknown_38_;
    void* unknown_3c_;
    Struct_ov017_021aa59c* unknown_40_;
    short* unknown_44_;
    short unknown_48_;
    short unknown_4a_;
    short unknown_4c_;
    short unknown_4e_;
    int unknown_50_;
    char unknown_54_[0x10];
    int unknown_64_;
};

// USA: func_ov017_021aa59c
extern "C" ARM void func_ov017_021aa59c(Struct_ov017_021aa59c_3* arg0, Queue_02038598_5* arg1) {
    GameResources* var0;
    Struct_ov017_021aa59c_2* var1;
    GameState* var2 = GameState::GetInstance();
    func_0202ae18();
    var0 = GetGameResources();
    GetMessageWindow_020421a0();
    Struct_02046c78* var3 = (Struct_02046c78*)var0->unknown_ptr_array_36fc[0];
    var1 = (Struct_ov017_021aa59c_2*)GetZone3D_02012fe4();
    unsigned int* var4 = (unsigned int*)func_020d6c00();

    if (arg0->unknown_14_ < 6 && (IsLocalWirelessHostDisconnected_ov017_021959b4() != 0 || var0->unknown_42e2_ != 0)) {
        func_ov017_021aaf08(arg0);
        arg0->unknown_1_ = 1;
        return;
    }
    if (!func_02086b98((Struct_0201bdac_4*)GetParty_02010828(var2))) {
        func_ov017_021ab010(arg0, 1);
        return;
    }
    if (func_02046c78(var3) > 1) {
        func_ov017_021aaf08(arg0);
        arg0->unknown_1_ = 1;
        return;
    }

    StopMusic_0209c678((MusicManager_02109bf4_4*)&gMusicManager_02109bf4, 0);
    BackgroundLoader* var5 = BackgroundLoader::GetInstance();
    int var6 = arg0->unknown_14_;
    if (var6 == 0) {
        ReleaseFileTablesForSpace_020a0cc4(0x7800);
        void* var7 = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x7800);
        if (var7 == NULL) {
            LoadFileTables_020a0c0c();
            func_ov017_021aaf08(arg0);
            arg0->unknown_1_ = 1;
            return;
        }
        arg0->unknown_24_.CreateTypeA(var7, 0x7800);
        arg0->unknown_24_.Reset();
        arg0->unknown_8_ = arg0->unknown_24_.Allocate(0x1400);
        arg0->unknown_20_ = (TextWindow_0207f7f0_2*)arg0->unknown_24_.Allocate(0x1c0);
        arg0->unknown_1c_ = (BGLayer_02020cb8*)arg0->unknown_24_.Allocate(0x40);
#if defined(jpn)
        arg0->unknown_18_ = (MenuLayout_0207f7f0*)arg0->unknown_24_.Allocate(0x34);
#else
        arg0->unknown_18_ = (MenuLayout_0207f7f0*)arg0->unknown_24_.Allocate(0x40);
#endif
        arg0->unknown_3c_ = arg0->unknown_24_.Allocate(0xc);
        arg0->unknown_40_ = (Struct_ov017_021aa59c*)arg0->unknown_24_.Allocate(4);
        InitKeyRepeat_02081ee4((KeyRepeat_02081ee4*)arg0->unknown_3c_, (RepeatedKey_02081ee4_2*)arg0->unknown_40_);

        BGLayer_02020cb8* var8 = arg0->unknown_1c_;
        for (int var9 = 0; var9 < 2; var9++) {
            ((BGLayer*)((BGLayer_02020cb8*)var8))->Reset();
            ((BGLayer*)((unsigned char*)var8))->ConfigureTextMode(0);
            var8->isSubScreen_1c_0_ = 0;
            var8->bgIndex_1c_4_ = var9 + 1;
            ((BGLayer*)(var8))->SetPriority(var9);
            ((BGLayer*)((BGLayer_0204b12c*)var8))->AllocateIndexBuffer((SafeAllocator*)(&arg0->unknown_24_));
            ((BGLayer*)((BGLayer_02020cb8_5*)var8))->SetOffset(0, 0);
            var8++;
        }

        TextWindow_0207f7f0_2* var10 = arg0->unknown_20_;
        for (unsigned char var11 = 0; var11 < 2; var11++) {
            InitTextWindow_0204c684(var10);
            SetTextWindowBuffers_0204c7a8((TextWindow_0204c7a8*)var10, &arg0->unknown_24_, (int)arg0->unknown_8_, 0x800);
            var10->pBGLayer_4_ = arg0->unknown_1c_;
            var10++;
        }

        BG1CNT = (BG1CNT & 0x43) | 0x1e00;
        BG2CNT = (BG2CNT & 0x43) | 0x1f00;
        ColorEffect_ConfigureAlphaBlend(0x04000050, 4, 1, 10, 6);
#if defined(jpn)
        arg0->unknown_50_ = var5->QueueLoadFile(data_ov017_021d7ddc, NULL);
#else
        arg0->unknown_50_ = var5->QueueLoadFile(data_ov017_021d7870, NULL);
#endif
        arg0->unknown_14_ = 1;
    } else if (var6 == 1) {
        if (var5->GetTaskStatus(arg0->unknown_50_) != 0) {
            void* var12;
            void* var13;
            unsigned int var14;
            var5->GetLoadedFileByID(arg0->unknown_50_, &var13, &var14);
            int var15 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var13));
            BGLayer_02020cb8* var16 = arg0->unknown_1c_;
            for (int var17 = 0; var17 < var15; var17++) {
                int var18;
                void* var19 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var13), var17, (const char**)(&var12), (unsigned int*)(&var18));
                ((BGLayer*)var16)->ProcessGraphicsFile((const void*)var19, (SafeAllocator*)NULL, var18);
            }
            var5->RemoveTask(arg0->unknown_50_);
            arg0->unknown_50_ = -1;
            ResetMenuLayout_0207f84c(arg0->unknown_18_);
#if defined(jpn)
            func_02080654((Struct_0207f914*)arg0->unknown_18_, (int)&arg0->unknown_24_, (int)data_ov017_021d7def);
#else
            func_0207f914((Struct_0207f914*)arg0->unknown_18_, (int)&arg0->unknown_24_, (int)data_ov017_021d7883, (int)data_ov017_021d789c);
#endif
            arg0->unknown_14_ = 2;
        }
    } else if (var6 == 2) {
        int var20 = UpdateMenuLayoutLoad_0207f9f4(arg0->unknown_18_);
        if (var20 == 0) {
            arg0->unknown_14_ = 3;
        }
        if (var20 < 0) {
            arg0->unknown_14_ = 8;
        }
    } else if (var6 == 3) {
        MenuLayout_0207f7f0* var21 = arg0->unknown_18_;
        var21->pBGLayers_2c_ = arg0->unknown_1c_;
        var21->bgLayerCount_38_ = 2;
        SetMenuLayoutWindowArray_0207f7f0(var21, arg0->unknown_20_, 2);
        var21->windowBGIndex_3a_ = 1;
        ClearMenuLayoutBGScreenData_0207fcb8((MenuLayout_0207fcb8*)var21);
        FlushMenuLayoutBGScreenData_0207fd44((MenuLayout_0207fd44_2*)var21);
        CopyMenuLayoutBGScreenDataToVRAM_0207fd88((MenuLayout_0207fd88*)var21);
        BG0CNT = (BG0CNT & ~3) | 2;
        BG1CNT = BG1CNT & ~3;
        BG2CNT = (BG2CNT & ~3) | 1;
        BG3CNT = (BG3CNT & ~3) | 3;
        DISPCNT = (DISPCNT & ~0x1f00) | 0x1700;
        arg0->unknown_14_ = 4;
    } else if (var6 == 4) {
        arg0->unknown_48_ = 0;
        arg0->unknown_4c_ = 0;
        arg0->unknown_4e_ = 0;
        ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_3c_);
        arg0->unknown_44_ = NULL;
        OpenMenuLayoutWindow_020813ec(arg0->unknown_18_, arg0->unknown_48_);
        func_ov017_021ab060((Struct_ov017_021aa59c_4*)arg0);
        arg0->unknown_14_ = 5;
    } else if (var6 == 5) {
        bool var22 = false;
        bool var23 = false;
        void* var24;
        MenuLayout_0207f7f0* var25 = arg0->unknown_18_;
        var24 = FindMenuLayoutWindow_02081da8((MenuLayout_0207fdcc_2*)var25, arg0->unknown_48_);
        if (var25 != NULL) {
            if (var24 != NULL) {
                int var26 = var2->GetTickCount();
                UpdateMenuLayoutWindows_0207fc6c((MenuLayout_0207fc6c*)var25, var26);
                arg0->unknown_44_ = &arg0->unknown_4c_;
                if (arg0->unknown_44_ != NULL) {
                    UpdateKeyRepeat_02081f20(arg0->unknown_3c_, var26);
                    arg0->unknown_4e_ = *arg0->unknown_44_;
                    arg0->unknown_38_ = UpdateMenuLayoutCursor_020800fc(var25, arg0->unknown_44_, arg0->unknown_4e_, arg0->unknown_40_->unknown_0_, arg0->unknown_40_->unknown_2_, false);
                    var25->cursorTextId_36_ = *arg0->unknown_44_;
                    if (arg0->unknown_38_ != 0) {
                        ClearMenuLayoutWindowHighlights_020804fc(var25, arg0->unknown_48_);
                    }
                    if (arg0->unknown_4e_ != *arg0->unknown_44_ || g_touchInput.pressed_ != 0) {
                        OpenMenuLayoutWindow_020813ec(var25, arg0->unknown_48_);
                        func_ov017_021ab060((Struct_ov017_021aa59c_4*)arg0);
                    }
                }
                if (func_ov017_021ab0c0((Struct_ov017_021aa59c_5*)arg0) != 0) {
                    if (arg0->unknown_4e_ != *arg0->unknown_44_) {
                        return;
                    }
                    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                    ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_3c_);
                    arg0->unknown_44_ = NULL;
                    if (arg0->unknown_4c_ == 0) {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)arg0->unknown_18_);
                        SetGlobalFlags_020466e4(var4, 0x200);
                    } else if (arg0->unknown_4c_ == 1) {
                        var22 = true;
                    }
                } else if (func_ov017_021ab1a4((Struct_ov017_021aa59c_6*)arg0) != 0) {
                    var23 = true;
                }
            } else if (g_keyManager.TestKeysPressed(0x401) != 0 || g_touchInput.pressed_ != 0) {
                OpenMenuLayoutWindow_020813ec(var25, arg0->unknown_48_);
                func_ov017_021ab060((Struct_ov017_021aa59c_4*)arg0);
                ClearGlobalFlags_020466f4((GlobalFlags_02038598_4*)var4, 0x200);
            }
        }
        if (IsPartyWipedOut_02010750((char*)var2) != 0 || var22) {
            arg0->unknown_14_ = 6;
            var23 = true;
            arg0->unknown_64_ = true;
        }
        if (var23 && var25 != NULL && var24 != NULL) {
            CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)arg0->unknown_18_);
            SetGlobalFlags_020466e4(var4, 0x200);
        }
    } else if (var6 == 6) {
        if (var1->unknown_0_ == 10000) {
            QueueShipPositionPacket_ov017_021d1a18(var1->unknown_2786_, var1->unknown_2784_, var1->unknown_2788_, 1);
        }
        SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x200000);
        SetBrightness(var0, -16, 120);
        arg0->unknown_14_ = 7;
    } else if (var6 == 7) {
        if (IsBrightnessTransitionActive(var0) != 0) {
            arg0->unknown_14_ = 8;
        }
    } else if (var6 == 8) {
        if (IsBrightnessTransitionActive(var0) == 0) {
            if (IsTypeInQueue_02046b60(arg1, 0x40) != 0) {
                RemoveFromQueue_02046a8c(arg1, var0->unknown_ptr_array_3afc[39]);
            }
            func_02010604(var2, 0, IsPartyWipedOut_02010750((char*)var2), 0);
            SetPartyWipedOut_0201075c((char*)var2, 0);
            DISPCNT = (DISPCNT & ~0x1f00) | (arg0->unknown_c_ << 8);
            LoadFileTables_020a0c0c();
            ResetMusic_0209c20c((Struct_02109bf4_3*)&gMusicManager_02109bf4);
            func_ov017_021aaf08(arg0);
            arg0->unknown_1_ = 1;
        }
    }
}
