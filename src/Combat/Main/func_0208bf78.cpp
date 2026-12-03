#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Combat/ScriptElementList.h"
#include "Resource/CharacterCreationUI.h"
#include "std_library_functions.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define data_020f114d data_020f1251
#define data_020f116b data_020f126f
#define data_020f117f data_020f1283
#define data_020f1192 data_020f1296
#endif

struct Struct_0208b9a0;
struct Struct_02013fb4;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
struct QuestMessageList_0208bf78_5;
struct FlagManager_0205faf4_3;
struct Struct_0205faf4_4;
struct QuestManager_0205faf4_7;
struct QueueNode_02015438;
struct BGLayer_02020cb8;
struct BGLayer_02020cb8_5;
struct BGLayer_02020cb8_6;

struct Struct_0208bf78_6 {
    unsigned int unknown_0_0_ : 7;
    unsigned int unknown_0_7_ : 4;
    unsigned int unknown_1_3_ : 5;
    unsigned int unknown_2_0_ : 5;
    unsigned int unknown_2_5_ : 6;
};

struct QuestManager_02065990_3 {
    unsigned char unknown_0_[0x178];
    Struct_0208bf78_6 unknown_178_[204];
    unsigned char unknown_4a8_[0x20];
};

struct Struct_0208bf78_7 {
    unsigned int unknown_0_0_ : 16;
    unsigned int unknown_2_0_ : 1;
    unsigned int unknown_2_1_ : 15;
    unsigned short unknown_4_[2];
    unsigned short unknown_8_;
    unsigned short unknown_a_[3];
};

struct MessageWindow_020465c0 {
#if defined(jpn)
    unsigned char unknown_0_[0x2c];
#else
    unsigned char unknown_0_[0x60];
#endif
    char* unknown_60_;
};

struct Struct_0208bf78 {
    unsigned char unknown_0_[0x1c];
    short unknown_1c_;
    short unknown_1e_;
    unsigned char unknown_20_[8];
    short unknown_28_;
    short unknown_2a_;
    unsigned char unknown_2c_[0x28];
};

struct Struct_0208bf78_2 {
    unsigned char unknown_0_[8];
    char* unknown_8_;
    unsigned char unknown_c_[0x80];
    Struct_0208bf78 unknown_8c_;
};

struct Struct_0208bf78_3 {
    unsigned char unknown_0_[0x1c];
    unsigned char unknown_1c_0_ : 4;
    unsigned char unknown_1c_4_ : 4;
    unsigned char unknown_1d_[3];
};

struct Struct_02000c9c_25 {
    unsigned char unknown_0_[0x28];
    SafeAllocator unknown_28_;
    SafeAllocator* inline_0208bf78() { return &unknown_28_; }
};

struct Struct_0208bf78_4 {
    Struct_02000c9c_25* unknown_0_;
    Struct_0201099c_3 unknown_4_;
    unsigned char unknown_c_[0x10];
    Struct_0208d550 unknown_1c_;
    unsigned char unknown_2c_[0x90];
    int unknown_bc_;
    unsigned char unknown_c0_[0x12];
    short unknown_d2_;
    unsigned char unknown_d4_;
    unsigned char unknown_d5_;
    unsigned char unknown_d6_;
    unsigned char unknown_d7_[3];
    unsigned short unknown_da_;
    unsigned char unknown_dc_;
    unsigned char unknown_dd_;
    unsigned char unknown_de_;
    unsigned char unknown_df_;
};

extern "C" void ResetQuestMessages_0208d854(Struct_0208b9a0*);
extern "C" QuestManager_02065990_3* GetQuestManager_02094d6c();
extern "C" unsigned char GetQuestIdByNumber_020965ac(QuestManager_02065990_3*, unsigned char);
extern "C" int func_02095870(void*, Struct_02013fb4*, int, int, unsigned char*);
extern "C" int GetQuestMessageTitle_0208d9e8(QuestMessageList_0208bf78_5*, int);
extern "C" int IsQuestCompleted_02096088(void*, int);
extern "C" int IsQuestBitSet_02096100(int, unsigned char*, int);
extern "C" int GetQuestState_0206e120(FlagManager_0205faf4_3*, int);
extern "C" unsigned char func_0209618c(QuestManager_0205faf4_7*, int);
extern "C" int GetQuestMessageProgressText_0208da18(QuestMessageList_0208bf78_5*, int, int);
extern "C" int func_0208dac4(QuestMessageList_0208bf78_5*, int);
extern "C" int GetQuestMessageDescription_0208da00(QuestMessageList_0208bf78_5*, int);
extern "C" int GetResources_0200fb8c(int*);
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438**);
extern "C" int GetQuestMessageHint_0208dadc(QuestMessageList_0208bf78_5*, int);
extern "C" int func_0206e260(Struct_0205faf4_4*, int);
extern "C" MessageWindow_020465c0* GetMessageWindow_020421a0();
extern "C" Struct_0208bf78_7* FindAcceptedQuest_02096134(QuestManager_0205faf4_7*, int);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void SetBG0SubControl_0208c9cc(int, int, int, int, int);
extern "C" void InitTextWindow_0204c684(Struct_0208bf78_2*);
extern "C" FlagManager_0205faf4_3* func_0205ec34();
extern "C" void ClearMessageParams_02046380(MessageWindow_020465c0*);
extern "C" void func_0208d42c(void*, Struct_0208bf78_2*, short, short, int, unsigned char, unsigned char, unsigned char, unsigned char);
#if defined(jpn)
extern "C" void func_02050678(void*, short, short, const char*, int, unsigned char, short*, short*);
extern "C" void func_020474a8(MessageWindow_020465c0*, int, const char*, char*);
extern "C" int func_020d2ff0(const char*);
extern char data_020f1234[], data_020f129b[];
#else
extern "C" void func_0204f41c(Struct_0208bf78_2*, short, short, const char*, int, unsigned char, short*, short*, int);
extern "C" void func_02046608(MessageWindow_020465c0*, int, const char*, char*, int, int, unsigned char);
extern "C" int func_020420e8(char*, int);
extern char data_020f1120[], data_020f113b[], data_020f1197[];
#endif

extern char data_020f114d[], data_020f116b[], data_020f117f[], data_020f1192[];

static inline unsigned char inline_0208bf78_2(QuestManager_02065990_3* arg0, int arg1) {
    return GetQuestIdByNumber_020965ac(arg0, arg1);
}

static inline Struct_0208bf78_6 inline_0208bf78_3(QuestManager_02065990_3* arg0, unsigned char arg1) {
    return arg0->unknown_178_[arg1];
}

static inline bool inline_0208bf78_4(unsigned char arg0, int arg1) {
    return GetQuestState_0206e120(func_0205ec34(), arg0) == arg1;
}

static inline bool inline_0208bf78_5(FlagManager_0205faf4_3* arg0, unsigned char arg1, int arg2) {
    return GetQuestState_0206e120(arg0, arg1) == arg2;
}

#if defined(jpn)
static inline void inline_0208bf78_6(void* arg0, short arg1, short arg2, int arg3, unsigned char arg4) {
    if (arg0) {
        char var0[8] = {0};
        short var1;
        short var2;
        sprintf(var0, data_020f129b, arg3);
        func_020d2ff0(var0);
        func_02050678(arg0, arg1, arg2, var0, 8, arg4, &var1, &var2);
    }
}
#endif

// USA: func_0208bf78
extern "C" ARM void func_0208bf78(Struct_0208bf78_4* arg0) {
    BackgroundLoader* var0 = BackgroundLoader::GetInstance();
    if (arg0->unknown_d6_ == 0) {
        ResetQuestMessages_0208d854((Struct_0208b9a0*)&arg0->unknown_1c_);
#if defined(jpn)
        arg0->unknown_bc_ = var0->QueueLoadFile(data_020f1234, 0);
#else
        arg0->unknown_bc_ = var0->QueueLoadFileInGP2(data_020f1120, data_020f113b, 0);
#endif
        arg0->unknown_d6_++;
    } else if (arg0->unknown_d6_ == 1) {
        if (!var0->GetTaskStatus(arg0->unknown_bc_)) return;
        SafeAllocator* var1 = arg0->unknown_0_->inline_0208bf78();
        var1->Reset();
        void* var2 = 0;
        unsigned int var3 = 0;
        var0->GetLoadedFileByID(arg0->unknown_bc_, &var2, &var3);
        if (var1 && var2 && var3) {
            LoadQuestMessages_0208d860(&arg0->unknown_1c_, var1, var2, var3, &arg0->unknown_d2_, 1, 0xfff);
        }
        var0->RemoveTask(arg0->unknown_bc_);
        arg0->unknown_bc_ = -1;
        arg0->unknown_d6_++;
        if (!arg0->unknown_dc_) arg0->unknown_d6_ = 4;
    } else if (arg0->unknown_d6_ == 2) {
        arg0->unknown_bc_ = var0->QueueLoadFile(data_020f114d, 0);
        arg0->unknown_d6_++;
    } else if (arg0->unknown_d6_ == 3) {
        if (!var0->GetTaskStatus(arg0->unknown_bc_)) return;
        void* var4;
        unsigned int var5;
        var0->GetLoadedFileByID(arg0->unknown_bc_, &var4, &var5);
        if (var4) {
            QuestManager_02065990_3* var6 = GetQuestManager_02094d6c();
            unsigned char var7 = 0;
            func_02095870(var6, (Struct_02013fb4*)var4, var5, inline_0208bf78_2(var6, arg0->unknown_d2_), &var7);
            arg0->unknown_dd_ = var7;
        }
        var0->RemoveTask(arg0->unknown_bc_);
        arg0->unknown_bc_ = -1;
        arg0->unknown_d6_++;
    } else if (arg0->unknown_d6_ == 4) {
        if (arg0->unknown_d2_ == 9999) {
            arg0->unknown_bc_ = var0->QueueLoadFile(data_020f116b, 0);
        } else {
            arg0->unknown_bc_ = var0->QueueLoadFile(data_020f117f, 0);
        }
        arg0->unknown_d6_++;
    } else if (arg0->unknown_d6_ == 5) {
        if (!var0->GetTaskStatus(arg0->unknown_bc_)) return;
        void* var8[4] = {0};
        void* var9;
        void* var10;
        unsigned int var11;
        var0->GetLoadedFileByID(arg0->unknown_bc_, &var10, &var11);
        int var12 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var10));
        int var13[4];
        for (int var14 = 0; var14 < var12; var14++) {
            var8[var14] = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var10), var14, (const char**)(&var9), (unsigned int*)(&var13[var14]));
        }
        Struct_0208bf78_2 var15;
        short var16;
        short var17;
        char* var18 = (char*)var8[0];
        InitTextWindow_0204c684(&var15);
        var15.unknown_8_ = var18 + 0x10;
        var15.unknown_8c_.unknown_1c_ = 0x20;
        var15.unknown_8c_.unknown_1e_ = 0x18;
        var15.unknown_8c_.unknown_28_ = 0xc;
#if defined(jpn)
        var15.unknown_8c_.unknown_2a_ = 0x15;
#else
        var15.unknown_8c_.unknown_2a_ = 0x10;
#endif
        arg0->unknown_da_ &= ~8;
        if (arg0->unknown_d2_ != 9999) {
            func_0205ec34();
            QuestManager_02065990_3* var19 = GetQuestManager_02094d6c();
            short var20 = arg0->unknown_d2_;
            char var21[8] = {0};
            sprintf(var21, data_020f1192, var20);
#if defined(jpn)
            func_02050678(&var15, 0x18, 0x16, var21, 0xc, 0xf, &var16, &var17);
#else
            func_0204f41c(&var15, 0x18, 0x14, var21, 0xc, 0xf, &var16, &var17, 0);
#endif
            int var22 = GetQuestMessageTitle_0208d9e8((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
            bool var23 = 0;
            if (arg0->unknown_dd_ && !IsQuestCompleted_02096088(var19, inline_0208bf78_2(var19, var20))) {
                if (!IsQuestBitSet_02096100((int)var19, var19->unknown_4a8_, inline_0208bf78_2(var19, var20))) var23 = 1;
            }
            if (var23) var22 = ((int)((StringList*)(&arg0->unknown_4_))->GetString(3));
#if defined(jpn)
            func_02050678(&var15, 0x48, 0x16, (const char*)var22, 0xc, 0xf, &var16, &var17);
            int var24 = 0;
#else
            int var24 = 0;
            func_0204f41c(&var15, 0x30, 0x14, (const char*)var22, 0xc, 0xf, &var16, &var17, var24);
#endif
            if (inline_0208bf78_4(inline_0208bf78_2(var19, var20), 2)) {
                var22 = GetQuestMessageProgressText_0208da18((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20,
                                                      func_0209618c((QuestManager_0205faf4_7*)var19, inline_0208bf78_2(var19, var20)));
                var24 = 1;
                if (IsQuestCompleted_02096088(var19, inline_0208bf78_2(var19, var20))) arg0->unknown_da_ |= 8;
            } else if (inline_0208bf78_4(inline_0208bf78_2(var19, var20), 3)) {
                arg0->unknown_da_ |= 8;
                var22 = func_0208dac4((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
                var24 = 2;
            } else if (arg0->unknown_df_ && IsQuestCompleted_02096088(var19, inline_0208bf78_2(var19, var20))) {
                arg0->unknown_da_ |= 8;
                var22 = func_0208dac4((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
                var24 = 2;
            } else {
                unsigned char var25 = inline_0208bf78_2(var19, var20);
                FlagManager_0205faf4_3* var26 = func_0205ec34();
                bool var27 = inline_0208bf78_5(var26, var25, 0) || inline_0208bf78_5(var26, var25, 1);
                if (var27) {
                    var22 = GetQuestMessageDescription_0208da00((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
                    if (arg0->unknown_da_ & 0x40) var24 = 1;
                    if (arg0->unknown_dd_) {
                        if (inline_0208bf78_4(inline_0208bf78_2(var19, var20), 0)) {
                            var22 = ((int)((StringList*)(&arg0->unknown_4_))->GetString(4));
                        } else if (inline_0208bf78_4(inline_0208bf78_2(var19, var20), 1)) {
                            GameResources* var28 = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
                            if (GetQueueHeadType_02046b24((QueueNode_02015438**)var28->unknown_ptr_array_36fc[0]) == 0x2d) {
                                var22 = GetQuestMessageHint_0208dadc((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
                            }
                        }
                    }
                } else {
                    Struct_0205faf4_4* var29 = (Struct_0205faf4_4*)func_0205ec34();
                    if (func_0206e260(var29, inline_0208bf78_2(var19, var20))) {
                        var22 = GetQuestMessageDescription_0208da00((QuestMessageList_0208bf78_5*)&arg0->unknown_1c_, var20);
                    }
                }
            }
            MessageWindow_020465c0* var30 = GetMessageWindow_020421a0();
            char* var31 = var30->unknown_60_;
#if defined(jpn)
            memset(var31, 0, 0x800);
#else
            memset(var31, 0, 0x960);
#endif
            Struct_0208bf78_7* var32 = FindAcceptedQuest_02096134((QuestManager_0205faf4_7*)var19, inline_0208bf78_2(var19, var20));
            if (var32) {
                ClearMessageParams_02046380(var30);
                if (var32->unknown_2_0_) {
                    for (int var33 = 0; var33 < 3; var33++) {
                        int var34 = var32->unknown_a_[var33];
                        if (var34 > 99) var34 = 99;
                        SetMessageNumber_020465c0(var30, var33, var34);
                    }
                }
                for (int var35 = 0; var35 < 2; var35++) {
                    int var36 = var32->unknown_4_[var35];
                    if (var36 > 99) var36 = 99;
                    SetMessageNumber_020465c0(var30, var35 + 3, var36);
                }
            }
#if defined(jpn)
            func_020474a8(var30, 0xc, (const char*)var22, var31);
            func_02050678(&var15, 0x13, 0x2e, var31, 0xc, 0xf, &var16, &var17);
#else
            func_02046608(var30, 0xc, (const char*)var22, var31, 0xe0, 0, 1);
            func_0204f41c(&var15, 0x10, 0x28, var31, 0xc, 0xf, &var16, &var17, 0);
#endif
            var15.unknown_8c_.unknown_28_ = 0xa;
            var15.unknown_8c_.unknown_2a_ = 0x10;
#if defined(jpn)
            func_02050678(&var15, 0, 0, (const char*)((int)((StringList*)(&arg0->unknown_4_))->GetString(var24)), 0xa, 0xe, &var16, &var17);
#else
            func_0204f41c(&var15, 0, 0, (const char*)((int)((StringList*)(&arg0->unknown_4_))->GetString(var24)), 0xa, 0xe, &var16, &var17, 0);
#endif
            var15.unknown_8c_.unknown_28_ = 8;
            var15.unknown_8c_.unknown_2a_ = 0x10;
#if defined(jpn)
            if (var24) {
                Struct_0208bf78_6 var37 = inline_0208bf78_3(var19, inline_0208bf78_2(var19, var20));
                int var41 = var37.unknown_1_3_;
                int var42 = var37.unknown_2_0_;
                int var43 = var37.unknown_2_5_;
                func_0208d42c(arg0, &var15, 0x5c, 0xa8, var37.unknown_0_0_ + 2000, 0xf, 4, 1, 0);
                func_0208d42c(arg0, &var15, 0x82, 0xa8, var37.unknown_0_7_, 0xf, 2, 1, 0);
                inline_0208bf78_6(&var15, 0x9a, 0xa8, var41, 0xf);
                func_0208d42c(arg0, &var15, 0xb7, 0xa8, var42, 0xf, 2, 1, 1);
                func_0208d42c(arg0, &var15, 0xcf, 0xa8, var43, 0xf, 2, 1, 1);
            }
#else
            if (var24) {
                Struct_0208bf78_6 var37 = inline_0208bf78_3(var19, inline_0208bf78_2(var19, var20));
                char var38[0x100] = {0};
                sprintf(var38, data_020f1197, var37.unknown_1_3_, ((int)((StringList*)(&arg0->unknown_4_))->GetString((short)(var37.unknown_0_7_ + 4))), var37.unknown_0_0_ + 2000);
                func_0204f41c(&var15, 0xc6 - func_020420e8(var38, 0), 0xa8, var38, 8, 0xf, &var16, &var17, 0);
                func_0208d42c(arg0, &var15, 0xd7, 0xa8, var37.unknown_2_0_, 0xf, 2, 1, 1);
                func_0208d42c(arg0, &var15, 0xda, 0xa8, var37.unknown_2_5_, 0xf, 2, 0, 1);
            }
#endif
        }
        Struct_0208bf78_3 var39;
        ((BGLayer*)((BGLayer_02020cb8*)&var39))->Reset();
        ((BGLayer*)((unsigned char*)&var39))->ConfigureTextMode(0);
        var39.unknown_1c_0_ = 1;
        var39.unknown_1c_4_ = 0;
        ((BGLayer*)(&var39))->SetPriority(0);
        ((BGLayer*)((BGLayer_02020cb8_5*)&var39))->SetOffset(0, 0);
        SetBG0SubControl_0208c9cc(0, 0, 15, 0, 0);
        for (int var40 = 0; var40 < var12; var40++) {
            ((BGLayer*)(&var39))->ProcessGraphicsFileMetadata((const void*)((char*)var8[var40]));
            ((BGLayer*)((BGLayer_02020cb8_6*)&var39))->StageGraphicsFileBuffer((const void*)((char*)var8[var40]));
        }
        var0->RemoveTask(arg0->unknown_bc_);
        arg0->unknown_bc_ = -1;
        arg0->unknown_da_ &= ~0x20;
        arg0->unknown_d6_ = 0;
    }
}
