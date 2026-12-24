#include "GameState/BattleRecordSnapshot.h"
#include <globaldefs.h>
#include <std_library_functions.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

struct Struct_0201099c_3;
struct MessageWindow_02021b84;
struct MessageWindow_020465c0;

extern "C" void __clear(void* arg0, unsigned long arg1);
extern "C" int func_020420e8(const char* arg0, int arg1);
extern "C" char* func_0205ec34();
extern "C" void ClearMessageParams_02046380(MessageWindow_02021b84* window);

extern "C" MessageWindow_02021b84* GetMessageWindow_020421a0();
extern "C" void AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" void func_02041a5c(char* arg0, int arg1);
extern "C" void AppendText_02042058(char* buffer, const char* text);
extern "C" void AppendRightAlignedText_0204201c(char* buffer, int text, int);
extern "C" int func_0206dfb0(int, unsigned char*, int);
extern "C" int GetDefeatedMonsterListCompletion_020a0870(BattleRecords_02061c04* records);
extern "C" int GetWardrobeCompletion_020a08d8(BattleRecords_02061c04* records);
extern "C" int GetItemListCompletion_020a08a4(BattleRecords_02061c04* records);
extern "C" int GetAlchenomiconCompletion_020a090c(BattleRecords_02061c04* records);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0* window, int index, int number);

#if defined(jpn)
extern char gProfileTitlePathFormat_ov008_jpn_0218c0d5[];
extern "C" void func_02041f50(char*, char*);
extern "C" int func_020d2ff0(const char*);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
#endif
extern char gProfileTitlePathFormat_ov008_0218b465[];
extern char gProfileTitleFileNameFormat_ov008_0218b47c[];

struct Struct_ov008_021843f8_2
{
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 9;
    unsigned int unknown_11_1_ : 14;
    unsigned int unknown_12_7_ : 9;
};

struct Struct_ov008_02187278
{
    unsigned int unknown_0_0_ : 14;
    unsigned int unknown_1_6_ : 17;
    unsigned int unknown_3_7_ : 1;
    unsigned int unknown_4_0_ : 14;
    unsigned int unknown_5_6_ : 17;
    unsigned int unknown_7_7_ : 1;
    unsigned int unknown_8_0_ : 7;
    unsigned int unknown_8_7_ : 7;
    unsigned int unknown_9_6_ : 7;
    unsigned int unknown_a_5_ : 7;
    unsigned int unknown_b_4_ : 4;
    unsigned int unknown_c_0_ : 10;
    unsigned int unknown_d_2_ : 14;
    unsigned int unknown_f_0_ : 7;
    unsigned int unknown_f_7_ : 1;
    unsigned int unknown_10_0_ : 9;
    unsigned int unknown_11_1_ : 14;
    unsigned int unknown_12_7_ : 7;
    unsigned int unknown_13_6_ : 2;
};

struct Struct_ov008_02187f6c
{
    unsigned char unknown_0_0_ : 1;
};

struct Struct_ov008_02187f6c_2
{
    char unknown_0_[0x49c];
    Struct_ov008_02187f6c unknown_49c_;
};

struct Struct_ov008_02187f6c_3
{
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    Struct_ov008_02187f6c_2* unknown_150_;
};

struct Struct_ov008_021842a0_2
{
    char unknown_0_[0xa0];
    char unknown_a0_[0x18];
    char* unknown_b8_;
#if defined(jpn)
    char unknown_bc_[0xb30 - 0xbc];
#else
    char unknown1_bc_[0xb34 - 0xbc];
#endif
    Struct_ov008_02187278* unknown_b34_;
};

// JPN: func_ov008_02188408 (021890ec)
// USA: func_ov008_02188408
extern "C" ARM void func_ov008_02188408(Struct_ov008_021842a0_2* arg0, char* arg1, int arg2, Struct_ov008_021843f8_2* arg3)
{
    if (arg1 == NULL)
        return;
    MessageWindow_02021b84* var0 = GetMessageWindow_020421a0();
    if (arg3 != NULL)
    {
        Struct_ov008_02187f6c_3* var1 = (Struct_ov008_02187f6c_3*)GameState::GetInstance()->GetProtagonist();
#if defined(jpn)
        char* var2 = arg0->unknown_b8_ + 0x780;
        GetStringFromNAT(var2, gProfileTitlePathFormat_ov008_jpn_0218c0d5, arg3->unknown_12_7_, var1->unknown_150_->unknown_49c_.unknown_0_0_, 1);
        char var3[0x80];
        __clear(var3, sizeof(var3));
        func_02041f50(var2, var3);
        int var4 = func_020d2ff0(var3);
        int var5 = (0x80 - (var4 / 2) * 12) / 2;
        int var6 = 6;
        if (var4 != func_020d2ff0(var2)) var6 = 8;
        AppendPositionTag_02041a90(arg1, var5, var6);
        AppendText_02042058(arg1, var2);
#else
        char* var7 = arg0->unknown_b8_ + 0x8e0;
        BackgroundLoader::AddLockGlobal();
        unsigned int var8 = 0;
        char var9[0x40];
        char var10[0x20];
        __clear(var9, sizeof(var9));
        __clear(var10, sizeof(var10));
        sprintf(var9, gProfileTitlePathFormat_ov008_0218b465, var1->unknown_150_->unknown_49c_.unknown_0_0_);
        sprintf(var10, gProfileTitleFileNameFormat_ov008_0218b47c, var1->unknown_150_->unknown_49c_.unknown_0_0_);
        void* var11 = ExtractFileFromGP2((const char*)(var9), (const char*)(var10), (unsigned int*)(&var8));
        if (var11 != NULL)
            GetStringFromNAT((char*)(var7), (void*)(var11), var8, (short)arg3->unknown_12_7_);
        BackgroundLoader::RemoveLockGlobal();
        int var12 = (0xa0 - func_020420e8(var7, 1)) / 2;
        if (var12 < 0)
            var12 = 0;
        AppendPositionTag_02041a90(arg1, var12, 6);
        if (var7 != NULL)
            AppendText_02042058(arg1, var7);
#endif
        return;
    }
    int var13 = 3;
    char* var14 = func_0205ec34();
    if (func_0206dfb0((int)var14, (unsigned char*)var14 + 0x8c, 0x1198))
        var13 = 4;
    if (arg2 == 0)
    {
        for (int var15 = 0; var15 < var13; var15++)
        {
            AppendPositionTag_02041a90(arg1, 4, var15 * 15 + 4);
            AppendText_02042058(arg1, ((StringList*)((Struct_0201099c_3*)&arg0->unknown_a0_))->GetString((short)(var15 + 0x82)));
        }
    }
    else if (arg2 == 1)
    {
        unsigned int var16;
        unsigned int var17;
        unsigned int var18;
        unsigned int var19;
        Struct_ov008_02187278* var20 = arg0->unknown_b34_;
        if (var20 != NULL)
        {
            var16 = var20->unknown_9_6_;
            var17 = var20->unknown_f_0_;
            var18 = var20->unknown_a_5_;
            var19 = var20->unknown_12_7_;
        }
        else
        {
            BattleRecords_02061c04 var21;
            GetBattleRecords_020ac4c0(&var21);
            int var22 = var21.defeatedMonsterListCount_14_0_;
            int var23 = var21.wardrobeCount_16_2_;
            int var24 = var21.itemListCount_15_1_;
            int var25 = var21.alchenomiconCount_12_7_;
            var16 = GetDefeatedMonsterListCompletion_020a0870(&var21);
            var17 = GetWardrobeCompletion_020a08d8(&var21);
            var18 = GetItemListCompletion_020a08a4(&var21);
            var19 = GetAlchenomiconCompletion_020a090c(&var21);
            if (var16 == 0 && var22 > 0)
                var16 = 1;
            if (var17 == 0 && var23 > 0)
                var17 = 1;
            if (var18 == 0 && var24 > 0)
                var18 = 1;
            if (var19 == 0 && var25 > 0)
                var19 = 1;
        }
        ClearMessageParams_02046380(var0);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var0, 0, var16);
#if defined(jpn)
        SetMessageNumberWidth_020465f0((unsigned char*)var0, 0, 3);
        SetMessageNumberAlignment_020465d8((unsigned char*)var0, 0, 1);
#endif
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var0, 1, var17);
#if defined(jpn)
        SetMessageNumberWidth_020465f0((unsigned char*)var0, 1, 3);
        SetMessageNumberAlignment_020465d8((unsigned char*)var0, 1, 1);
#endif
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var0, 2, var18);
#if defined(jpn)
        SetMessageNumberWidth_020465f0((unsigned char*)var0, 2, 3);
        SetMessageNumberAlignment_020465d8((unsigned char*)var0, 2, 1);
#endif
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var0, 3, var19);
#if defined(jpn)
        SetMessageNumberWidth_020465f0((unsigned char*)var0, 3, 3);
        SetMessageNumberAlignment_020465d8((unsigned char*)var0, 3, 1);
#endif
        for (int var26 = 0; var26 < var13; var26++)
        {
#if defined(jpn)
            AppendText_02042058(arg1, ((StringList*)((Struct_0201099c_3*)&arg0->unknown_a0_))->GetString((short)(var26 + 0x8c)));
#else
            func_02041a5c(arg1, var26 * 15 + 4);
            AppendRightAlignedText_0204201c(arg1, (int)((StringList*)((Struct_0201099c_3*)&arg0->unknown_a0_))->GetString((short)(var26 + 0x8c)), 0x18);
#endif
        }
    }
}
