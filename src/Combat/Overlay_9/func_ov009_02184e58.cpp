#include <globaldefs.h>
#include <std_library_functions.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "NitroSDK/Graphics.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"
#include "Filesystem/FileIO.h"
#include "Filesystem/GPC.h"
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Graphics/OBJSpriteSet.h"
#include "Graphics/TextureArena.h"
#include "Resource/StringList.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/Brightness.h"

struct Struct_ov003_021594c4 {
    char unknown_0_[0x1c];
    unsigned char unknown_1c_0_ : 4;
    unsigned char unknown_1c_4_ : 4;
    unsigned char unknown_1d_;
    char unknown_1e_[2];
};

struct Struct_ov009_02184e58 {
    char unknown_0_[0xc];
    void* unknown_c_;
};

struct BGLayer_02020cb8;
struct BGLayer_02020cb8_5;
struct BGLayer_0204b12c;
struct BGLayer_0204af38;
struct PacEntry_02020aec;
struct PacEntry_02020cb8_4;
struct BGLayer_0204b8d0;
struct BGLayer_02020cb8_2;
struct BGLayer_02020cb8_6;
struct BGLayer_0204af14;
struct Struct_02000c9c_8;

extern "C" int func_0200fb08(Struct_02000c9c_8* gameState);
extern "C" void func_ov023_021da274(void* arg0);
extern "C" void func_ov023_021d9d34(char* arg0);
extern "C" void func_ov023_021d9e60(char* arg0);

static const unsigned char data_ov009_0218a95f[2] = {0, 1};
static const unsigned char data_ov009_0218a95d[2] = {0, 1};
static const signed char data_ov009_0218a961[2] = {2, 1};
static const signed char data_ov009_0218a966[3] = {2, 1, 0};
static const unsigned char data_ov009_0218a963[3] = {1, 2, 3};
static const signed char data_ov009_0218a969[3] = {3, 1, 0};
extern const signed char data_ov009_0218aa54[];
extern char data_ov009_0218aca6[];
extern char data_ov009_0218acab[];

struct Struct_ov009_021842a0_2 {
    SafeAllocator unknown_0_[9];
    char unknown_b4_[0x138 - 0xb4];
    Struct_ov003_021594c4 unknown_138_[6];
    char unknown_1f8_[0xc58 - 0x1f8];
    signed char unknown_c58_;
    unsigned char unknown_c59_;
    char unknown_c5a_[0xd90 - 0xc5a];
    int unknown_d90_;
    unsigned char unknown_d94_;
    unsigned char unknown_d95_;
    char unknown_d96_[0xd9c - 0xd96];
    unsigned int unknown_d9c_;
    char unknown_da0_[0xdb6 - 0xda0];
    unsigned char unknown_db6_;
};

#if defined(jpn)
extern const unsigned char data_ov009_0218b93b[];
extern const signed char data_ov009_0218b939[];
extern const unsigned char data_ov009_0218b93d[];
extern const signed char data_ov009_0218b943[];
extern const signed char data_ov009_0218b946[];
extern const signed char data_ov009_0218ba30[];
extern char data_ov009_0218bc20[];

struct Struct_ov009_02184e58_2 {
    SafeAllocator unknown_0_[2];
    char unknown_28_[0xfc - 0x28];
    Struct_ov003_021594c4 unknown_fc_[5];
    char unknown_19c_[0xc1c - 0x19c];
    signed char unknown_c1c_;
    unsigned char unknown_c1d_;
    char unknown_c1e_[0xd54 - 0xc1e];
    int unknown_d54_;
    unsigned char unknown_d58_;
    unsigned char unknown_d59_;
    char unknown_d5a_[0xd60 - 0xd5a];
    unsigned int unknown_d60_;
    char unknown_d64_[0xd8f - 0xd64];
    unsigned char unknown_d8f_;
};

// USA: func_ov009_02184e58
extern "C" ARM void func_ov009_02184e58(Struct_ov009_02184e58_2* arg0)
{
    int var0;
    int var1;
    BackgroundLoader* var2 = BackgroundLoader::GetInstance();
    if (arg0->unknown_d58_ != 2)
        return;

    if (arg0->unknown_c1c_ == 10)
    {
        arg0->unknown_0_[0].Reset();
        Struct_ov003_021594c4* var3[] = {&arg0->unknown_fc_[0], &arg0->unknown_fc_[1], &arg0->unknown_fc_[2]};
        for (int var4 = 0; var4 < 3; var4++)
        {
            Struct_ov003_021594c4* var5 = var3[var4];
            ((BGLayer*)((BGLayer_02020cb8*)var5))->Reset();
            ((BGLayer*)((unsigned char*)var5))->ConfigureTextMode(0);
            var5->unknown_1c_0_ = 0;
            var5->unknown_1c_4_ = data_ov009_0218b93d[var4];
            ((BGLayer*)(var5))->SetPriority(data_ov009_0218b946[var4]);
            ((BGLayer*)((BGLayer_02020cb8_5*)var5))->SetOffset(0, 0);
            ((BGLayer*)((BGLayer_0204b12c*)var5))->AllocateIndexBuffer((SafeAllocator*)(&arg0->unknown_0_[0]));
            if (data_ov009_0218b943[var4] > 0)
                ((BGLayer*)((BGLayer_0204af38*)var5))->AllocateSprites((unsigned char)data_ov009_0218b943[var4], (SafeAllocator*)(&arg0->unknown_0_[0]));
        }
        char var6[4];
        void* var7;
        unsigned int var8;
        var2->GetLoadedFileByID(arg0->unknown_d54_, &var7, &var8);
        int var9 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var7));
        if (arg0->unknown_d59_ == 1)
            var9--;
        for (int var10 = 0; var10 < var9; var10++)
        {
            unsigned int var11;
            void* var12 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var7), var10, (const char**)((void**)var6), (unsigned int*)((int*)&var11));
            if (var12 != NULL)
            {
                if (var10 == 2)
                {
                    ((BGLayer*)(&arg0->unknown_fc_[1]))->ProcessGraphicsFile((const void*)var12, (SafeAllocator*)(&arg0->unknown_0_[0]), var11);
                    ((BGLayer*)(&arg0->unknown_fc_[2]))->ProcessGraphicsFile((const void*)var12, (SafeAllocator*)(&arg0->unknown_0_[0]), var11);
                }
                else
                {
                    ((BGLayer*)(&arg0->unknown_fc_[0]))->ProcessGraphicsFile((const void*)var12, (SafeAllocator*)(&arg0->unknown_0_[0]), var11);
                }
            }
        }
        var2->RemoveTask(arg0->unknown_d54_);
        arg0->unknown_d54_ = -1;
        ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_fc_[0]))->BlitSpriteByIndex(0, 0, 0, 0, 0, 0x20, 0x18, 0xffff);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_fc_[0]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        ((BGLayer*)(&arg0->unknown_fc_[1]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_fc_[1]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        ((BGLayer*)(&arg0->unknown_fc_[2]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_fc_[2]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        arg0->unknown_d60_ &= ~0x80;
        arg0->unknown_d58_ = 0;
        return;
    }

    DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1500;
    arg0->unknown_0_[1].Reset();
    var0 = 0;
    Struct_ov003_021594c4* var13[] = {&arg0->unknown_fc_[3], &arg0->unknown_fc_[4]};
    for (int var14 = 0; var14 < 2; var14++)
    {
        Struct_ov003_021594c4* var15 = var13[var14];
        ((BGLayer*)((BGLayer_02020cb8*)var15))->Reset();
        ((BGLayer*)((unsigned char*)var15))->ConfigureTextMode(0);
        var15->unknown_1c_0_ = 1;
        var15->unknown_1c_4_ = data_ov009_0218b93b[var14];
        ((BGLayer*)(var15))->SetPriority(data_ov009_0218b939[var14]);
        ((BGLayer*)((BGLayer_02020cb8_5*)var15))->SetOffset(0, 0);
        ((BGLayer*)((BGLayer_0204b12c*)var15))->AllocateIndexBuffer((SafeAllocator*)(&arg0->unknown_0_[1]));
        unsigned char var16 = 0;
        for (int var17 = 0; data_ov009_0218ba30[var17] >= 0; var17 += 3)
        {
            if (arg0->unknown_c1c_ == data_ov009_0218ba30[var17])
            {
                var16 = data_ov009_0218ba30[var17 + var14 + 1];
                if (var14 == 0)
                    var0 = var16;
                break;
            }
        }
        if (var16 != 0)
            ((BGLayer*)((BGLayer_0204af38*)var15))->AllocateSprites(var16, (SafeAllocator*)(&arg0->unknown_0_[1]));
    }

    char var18[4];
    void* var19;
    unsigned int var20;
    unsigned int var21;
    var2->GetLoadedFileByID(arg0->unknown_d54_, &var19, &var20);
    void* var22;
    int var23 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var19));
    if (arg0->unknown_c1c_ == 8)
    {
        if (arg0->unknown_d8f_ != 0)
            arg0->unknown_d8f_ = 0;
        else
            arg0->unknown_d8f_ = 1;
    }
    if (arg0->unknown_d59_ == 1)
        var23--;
    int var24 = var0 * 2 + 1;
    var1 = var0 + 1;
    for (int var25 = 0; var25 < var23; var25++)
    {
        var22 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var19), var25, (const char**)((void**)var18), (unsigned int*)((int*)&var21));
        if (var22 == NULL)
            continue;
        if (arg0->unknown_c1c_ == 8)
        {
            Struct_ov003_021594c4* var26 = &arg0->unknown_fc_[4];
            if (var25 < var24)
            {
                if (arg0->unknown_d59_ == 1)
                {
                    if (var25 >= var1)
                        continue;
                }
                else if (var25 < var1 && var25 != 0)
                {
                    continue;
                }
                var26 = &arg0->unknown_fc_[3];
            }
            if (arg0->unknown_d8f_ != 0)
            {
                ((BGLayer*)(var26))->ProcessGraphicsFileMetadata((const void*)((char*)var22));
            }
            else
            {
                char var27[5] = {};
                memcpy(var27, var22, 4);
                ((BGLayer*)((BGLayer_02020cb8_6*)var26))->StageGraphicsFileBuffer((const void*)((char*)var22));
                if (memcmp(var27, data_ov009_0218bc20, 4) == 0)
                    ((BGLayer*)var26)->ProcessGraphicsFile((const void*)var22, (SafeAllocator*)(&arg0->unknown_0_[1]), var21);
            }
        }
        else if (var25 < var1)
        {
            ((BGLayer*)(&arg0->unknown_fc_[3]))->ProcessGraphicsFile((const void*)var22, (SafeAllocator*)(&arg0->unknown_0_[1]), var21);
        }
        else
        {
            ((BGLayer*)(&arg0->unknown_fc_[4]))->ProcessGraphicsFile((const void*)var22, (SafeAllocator*)(&arg0->unknown_0_[1]), var21);
        }
    }

    if (arg0->unknown_d8f_ != 0)
        return;
    var2->RemoveTask(arg0->unknown_d54_);
    arg0->unknown_d54_ = -1;
    int var28 = 0;
    if (arg0->unknown_d59_ == 0 && arg0->unknown_c1c_ == 1)
        var28 = 1;
    ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_fc_[3]))->BlitSpriteByIndex(var28, 0, 0, 0, 0, 0x20, 0x18, 0xffff);
    ((BGLayer*)(&arg0->unknown_fc_[4]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
    arg0->unknown_d60_ |= 0x2000;
    if (arg0->unknown_fc_[4].unknown_1d_ != 0)
        func_ov023_021da274(arg0);
    arg0->unknown_d60_ &= ~0x2000;
    ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_fc_[3]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_fc_[4]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    arg0->unknown_d60_ |= 0x4000;
    func_ov023_021d9d34((char*)arg0);
    arg0->unknown_d60_ &= ~0x4000;
    arg0->unknown_d60_ |= 0x8000;
    func_ov023_021d9e60((char*)arg0);
    arg0->unknown_d60_ &= ~0x8000;
    arg0->unknown_d60_ &= ~0x80;
    arg0->unknown_d58_ = 0;
    DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1700;
}
#else
// USA: func_ov009_02184e58
extern "C" ARM void func_ov009_02184e58(Struct_ov009_021842a0_2* arg0)
{
    int var29;
    BackgroundLoader* var30 = BackgroundLoader::GetInstance();
    int var31;
    int var32;
    signed char var33 = arg0->unknown_c58_;
    if (arg0->unknown_d94_ != 2)
        return;

    if (var33 == 10)
    {
        arg0->unknown_0_[0].Reset();
        Struct_ov003_021594c4* var34[] = {&arg0->unknown_138_[0], &arg0->unknown_138_[1], &arg0->unknown_138_[2]};
        for (int var35 = 0; var35 < 3; var35++)
        {
            Struct_ov003_021594c4* var36 = var34[var35];
            ((BGLayer*)((BGLayer_02020cb8*)var36))->Reset();
            ((BGLayer*)((unsigned char*)var36))->ConfigureTextMode(0);
            var36->unknown_1c_0_ = 0;
            var36->unknown_1c_4_ = data_ov009_0218a963[var35];
            ((BGLayer*)(var36))->SetPriority(data_ov009_0218a969[var35]);
            ((BGLayer*)((BGLayer_02020cb8_5*)var36))->SetOffset(0, 0);
            ((BGLayer*)((BGLayer_0204b12c*)var36))->AllocateIndexBuffer((SafeAllocator*)(&arg0->unknown_0_[0]));
            if (data_ov009_0218a966[var35] > 0)
                ((BGLayer*)((BGLayer_0204af38*)var36))->AllocateSprites((unsigned char)data_ov009_0218a966[var35], (SafeAllocator*)(&arg0->unknown_0_[0]));
        }
        char var37[4];
        void* var38;
        unsigned int var39;
        var30->GetLoadedFileByID(arg0->unknown_d90_, &var38, &var39);
        int var40 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var38));
        if (arg0->unknown_d95_ == 1)
            var40--;
        for (int var41 = 0; var41 < var40; var41++)
        {
            unsigned int var42;
            void* var43 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var38), var41, (const char**)((void**)var37), (unsigned int*)((int*)&var42));
            if (var43 != NULL)
            {
                if (var41 == 2)
                {
                    ((BGLayer*)(&arg0->unknown_138_[1]))->ProcessGraphicsFile((const void*)var43, (SafeAllocator*)(&arg0->unknown_0_[0]), var42);
                    ((BGLayer*)(&arg0->unknown_138_[2]))->ProcessGraphicsFile((const void*)var43, (SafeAllocator*)(&arg0->unknown_0_[0]), var42);
                }
                else
                {
                    ((BGLayer*)(&arg0->unknown_138_[0]))->ProcessGraphicsFile((const void*)var43, (SafeAllocator*)(&arg0->unknown_0_[0]), var42);
                }
            }
        }
        var30->RemoveTask(arg0->unknown_d90_);
        arg0->unknown_d90_ = -1;
        ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_138_[0]))->BlitSpriteByIndex(0, 0, 0, 0, 0, 0x20, 0x18, 0xffff);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[0]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        ((BGLayer*)(&arg0->unknown_138_[1]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[1]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        ((BGLayer*)(&arg0->unknown_138_[2]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
        ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[2]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
        arg0->unknown_d9c_ &= ~0x80;
        arg0->unknown_d94_ = 0;
        return;
    }

    DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1500;
    arg0->unknown_0_[1].Reset();
    var31 = 0;
    Struct_ov003_021594c4* var44[] = {&arg0->unknown_138_[3], &arg0->unknown_138_[4]};
    for (int var45 = 0; var45 < 2; var45++)
    {
        Struct_ov003_021594c4* var46 = var44[var45];
        ((BGLayer*)((BGLayer_02020cb8*)var46))->Reset();
        ((BGLayer*)((unsigned char*)var46))->ConfigureTextMode(0);
        var46->unknown_1c_0_ = 1;
        var46->unknown_1c_4_ = data_ov009_0218a95f[var45];
        ((BGLayer*)(var46))->SetPriority(data_ov009_0218a961[var45]);
        ((BGLayer*)((BGLayer_02020cb8_5*)var46))->SetOffset(0, 0);
        ((BGLayer*)((BGLayer_0204b12c*)var46))->AllocateIndexBuffer((SafeAllocator*)(&arg0->unknown_0_[1]));
        unsigned char var47 = 0;
        for (int var48 = 0; data_ov009_0218aa54[var48] >= 0; var48 += 3)
        {
            if (var33 == data_ov009_0218aa54[var48])
            {
                var47 = data_ov009_0218aa54[var48 + var45 + 1];
                if (var45 == 0)
                    var31 = var47;
                break;
            }
        }
        if (var47 != 0)
            ((BGLayer*)((BGLayer_0204af38*)var46))->AllocateSprites(var47, (SafeAllocator*)(&arg0->unknown_0_[1]));
    }

    char var49[4];
    void* var50;
    unsigned int var51;
    unsigned int var52;
    var30->GetLoadedFileByID(arg0->unknown_d90_, &var50, &var51);
    int var53 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var50));
    if (var33 == 8)
        arg0->unknown_db6_ = arg0->unknown_db6_ == 0 ? 1 : 0;
    unsigned char var54 = 0;
    var32 = var53 - 1;
    var29 = var31 + 1;
    void* var55;
    for (int var56 = 0; var56 < var53; var56++)
    {
        var55 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var50), var56, (const char**)((void**)var49), (unsigned int*)((int*)&var52));
        if (var55 == NULL)
            continue;
        char var57[5] = {};
        memcpy(var57, var55, 4);
        if (memcmp(var57, data_ov009_0218aca6, 4) == 0 && data_ov009_0218a95d[var54++] == arg0->unknown_d95_)
            continue;
        if (var33 == 8)
        {
            Struct_ov003_021594c4* var58 = &arg0->unknown_138_[4];
            if (var56 < var31)
                var58 = &arg0->unknown_138_[3];
            if (var56 == var32)
                var58 = &arg0->unknown_138_[3];
            if (arg0->unknown_db6_ != 0)
            {
                if (var56 != var32)
                    ((BGLayer*)(var58))->ProcessGraphicsFileMetadata((const void*)((char*)var55));
            }
            else
            {
                if (var56 != var32)
                    ((BGLayer*)((BGLayer_02020cb8_6*)var58))->StageGraphicsFileBuffer((const void*)((char*)var55));
                if (memcmp(var57, data_ov009_0218acab, 4) == 0)
                    ((BGLayer*)var58)->ProcessGraphicsFile((const void*)var55, (SafeAllocator*)(&arg0->unknown_0_[1]), var52);
            }
        }
        else if (var56 < var29)
        {
            ((BGLayer*)(&arg0->unknown_138_[3]))->ProcessGraphicsFile((const void*)var55, (SafeAllocator*)(&arg0->unknown_0_[1]), var52);
        }
        else
        {
            ((BGLayer*)(&arg0->unknown_138_[4]))->ProcessGraphicsFile((const void*)var55, (SafeAllocator*)(&arg0->unknown_0_[1]), var52);
        }
    }

    if (arg0->unknown_db6_ != 0)
        return;
    var30->RemoveTask(arg0->unknown_d90_);
    arg0->unknown_d90_ = -1;
    int var59 = 0;
    if (arg0->unknown_d95_ == 0 && var33 == 1)
        var59 = 1;
    if (var33 == 8 && arg0->unknown_d95_ == 1)
    {
        void* var60 = ((void*)((BGLayer*)((BGLayer_0204af14*)&arg0->unknown_138_[3]))->GetSprite(4));
        for (int var61 = 0; var61 < 4; var61++)
        {
            Struct_ov009_02184e58* var62 = (Struct_ov009_02184e58*)((void*)((BGLayer*)((BGLayer_0204af14*)&arg0->unknown_138_[3]))->GetSprite((unsigned char)var61));
            Struct_ov003_021594c4 var63;
            ((BGLayer*)((BGLayer_02020cb8*)&var63))->Reset();
            ((BGLayer*)(&var63))->BlitSpriteToBuffer((unsigned short*)(var62->unknown_c_), (const BGLayer::Sprite*)(var60), 0, 0, 0x13, 0x11, 4, 2, 1);
        }
    }
    ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_138_[3]))->BlitSpriteByIndex(var59, 0, 0, 0, 0, 0x20, 0x18, 0xffff);
    if (arg0->unknown_138_[3].unknown_1d_ == 5)
    {
        int var64 = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance());
        int var65 = 0;
        switch (var64)
        {
        case 2:
            var65 = 1;
            break;
        case 4:
            var65 = 2;
            break;
        case 3:
            var65 = 3;
            break;
        case 5:
            var65 = 4;
            break;
        }
        if (var65 != 0)
            ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_138_[3]))->BlitSpriteByIndex(var65, 0, 0, 1, 1, 0xd, 3, 0xffff);
    }
    ((BGLayer*)(&arg0->unknown_138_[4]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
    arg0->unknown_d9c_ |= 0x2000;
    if (arg0->unknown_138_[4].unknown_1d_ != 0)
        func_ov023_021da274(arg0);
    arg0->unknown_d9c_ &= ~0x2000;
    ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[3]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[4]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    arg0->unknown_d9c_ |= 0x4000;
    func_ov023_021d9d34((char*)arg0);
    arg0->unknown_d9c_ &= ~0x4000;
    arg0->unknown_d9c_ |= 0x8000;
    func_ov023_021d9e60((char*)arg0);
    arg0->unknown_d9c_ &= ~0x8000;
    arg0->unknown_d9c_ &= ~0x80;
    arg0->unknown_d94_ = 0;
    DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1700;
}
#endif

struct CompanionCreationMenu_ov009_021855dc {
#if defined(jpn)
    char unknown1_0_[0xc1c];
#else
    char unknown_0_[0xc58];
#endif
    signed char step_c58_;
    unsigned char unknown_c59_;
    char unknown_c5a_[0xd9c - 0xc5a];
    unsigned int unknown_d9c_;
    signed char furthestSteps_da0_[2];
    unsigned char unknown_da2_;
    unsigned char unknown_da3_;
};

// USA: SetCompanionCreationStep_ov009_021855dc
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step) {
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step) {
#endif
    CompanionCreationMenu_ov009_021855dc* companionCreationMenu = (CompanionCreationMenu_ov009_021855dc*)menu;
    signed char stepByte = (signed char)step;
    companionCreationMenu->step_c58_ = stepByte;
    companionCreationMenu->unknown_c59_ = 0;
    int gender = companionCreationMenu->unknown_da3_;
    if (companionCreationMenu->furthestSteps_da0_[gender] < step)
        companionCreationMenu->furthestSteps_da0_[gender] = stepByte;
    companionCreationMenu->unknown_d9c_ |= 0x1100;
    if (step != 9 && step != 11 && step != 12)
        companionCreationMenu->unknown_d9c_ |= 0x80;
}

extern unsigned char g_fileScratchSpace[0x30000] __attribute__((aligned(4)));

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

struct Struct_ov006_02158478 {
    char unknown_0_[4];
    Struct_ov003_021594c4* unknown_4_;
    char unknown_8_[0xe0 - 8];
};

struct Struct_ov009_02185634_3 {
    char unknown_0_[0x98];
    Struct_ov003_021594c4* unknown_98_;
    char unknown_9c_[0xb2 - 0x9c];
    unsigned char unknown_b2_;
    char unknown_b3_[0xbc - 0xb3];
};

struct Struct_ov008_02184a4c_8 { char unknown_0_[0x28]; };

#if defined(jpn)
struct Struct_ov009_02185634_4 { signed char unknown_0_[10]; };
#endif
struct Struct_ov009_02185634_5 {
    char unknown_0_[0x3c];
    void* unknown_3c_;
    Struct_ov008_02184a4c_8* unknown_40_;
    char unknown_44_[0x4c - 0x44];
    short unknown_4c_;
    char unknown_4e_[2];
    unsigned char unknown_50_;
#if defined(jpn)
    void inline_ov009_02185634(unsigned char arg0) { unknown_50_ = arg0; }
    void inline_ov009_02185634_2(Struct_ov008_02184a4c_8* arg0, short arg1)
    {
        unknown_40_ = arg0;
        unknown_4c_ = arg1;
    }
#endif
};

struct Struct_ov009_02185634 {
    short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    short unknown_6_;
    short unknown_8_;
    short unknown_a_;
    short unknown_c_;
    short unknown_e_;
    short unknown_10_;
    short unknown_12_;
    unsigned char unknown_14_0_ : 1;
    unsigned char unknown_14_1_ : 3;
    unsigned char unknown_14_4_ : 4;
    unsigned char unknown_15_0_ : 4;
    unsigned char unknown_15_4_ : 4;
    short unknown_16_;
    short unknown_18_;
    short unknown_1a_;
};

struct Struct_ov008_02187f6c_3 {
    char unknown_0_[0x488];
    Struct_ov009_02185634 unknown_488_;
    char unknown_4a4_[0x568 - 0x4a4];
    short unknown_568_;
};

struct Struct_ov009_0218aa40 { short unknown_0_[10]; };
struct Struct_ov003_02154af4_3 {
    char unknown_0_[0x800];
    char unknown_800_[0xc58 - 0x924];
};

struct Struct_ov009_02185634_2 {
    char unknown_0_[4];
    void* unknown_4_;
};

struct Struct_ov009_02185634_6 {
#if defined(jpn)
    SafeAllocator unknown_0_[8];
    SafeAllocator* unknown_b4_;
    char unknown_a4_[0xa8 - 0xa4];
    char unknown_c8_[0xc0 - 0xa8];
    char unknown_e0_[0xd8 - 0xc0];
    int unknown_d8_;
    char unknown_dc_[0xee - 0xdc];
    short unknown_ee_;
    char unknown_f0_[0xf8 - 0xf0];
    SafeAllocator* unknown_f8_;
#else
    SafeAllocator unknown_0_[9];
    SafeAllocator* unknown_b4_;
    char unknown_b8_[0xc0 - 0xb8];
    Struct_ov009_02185634_2* unknown_c0_;
    void* unknown_c4_;
    char unknown_c8_[0xe0 - 0xc8];
    char unknown_e0_[0xf8 - 0xe0];
    int unknown1_f8_;
    char unknown_fc_[0x138 - 0xfc];
#endif
    Struct_ov003_021594c4 unknown_138_[6];
    Struct_ov009_02185634_3 unknown_1f8_;
    Struct_ov009_02185634_3 unknown_2b4_;
    Struct_ov006_02158478 unknown_370_[1];
    Struct_ov006_02158478 unknown_450_[4];
    void* unknown_7d0_;
    void* unknown_7d4_;
    Struct_ov009_02185634_5* unknown_7d8_;
    Struct_ov008_02184a4c_8* unknown_7dc_;
    void* unknown_7e0_;
    Struct_ov009_02185634_5* unknown_7e4_;
    Struct_ov008_02184a4c_8* unknown_7e8_;
    void* unknown_7ec_;
    void* unknown_7f0_[2];
    void* unknown_7f8_;
    void* unknown_7fc_;
    char unknown1_800_[0x808 - 0x800];
    char unknown_808_[0x878 - 0x808];
    char unknown_878_[0x924 - 0x878];
    char unknown_800_[0xc58 - 0x924];
    signed char unknown_c58_;
    unsigned char unknown_c59_;
    char unknown_c5a_[0xc68 - 0xc5a];
    char unknown_c68_[0xd88 - 0xc68];
    Struct_ov008_02187f6c_3* unknown_d88_;
    char unknown_d8c_[0xd90 - 0xd8c];
    int unknown_d90_;
    unsigned char unknown_d94_;
    unsigned char unknown_d95_;
    char unknown_d96_[0xd9c - 0xd96];
    unsigned int unknown_d9c_;
    char unknown_da0_[0xda2 - 0xda0];
    unsigned char unknown_da2_;
    unsigned char unknown_da3_;
    unsigned char unknown_da4_[2];
    unsigned char unknown_da6_[2];
    unsigned char unknown_da8_[2];
    unsigned char unknown_daa_[2];
    unsigned char unknown_dac_[2];
    unsigned char unknown_dae_[2];
#if defined(jpn)
    char unknown_d74_[0xb];
    char unknown_d7f_[0xb];
    char unknown_d8a_;
    char unknown_d8b_;
#endif
};

struct BGLayer_02020cb8;
struct BGLayer_02020cb8_5;
struct BGLayer_0204b12c;
struct BGLayer_0204af38;
struct PacEntry_02020aec;
struct PacEntry_02020cb8_4;
struct BGLayer_0204b8d0;
struct BGLayer_02020cb8_2;
struct TextWindow_0204c7a8;
struct TextWindowManager_0205cf78;
struct TextWindow_0205cf78_2;
struct TextWindowManager_0205d81c;
struct Struct_0201099c_3;
struct TextureVRAMArea_0203d028;

struct GameResources;
extern "C" GameResources* GetResources_0200fb8c(int* gameState);
extern "C" char* GetMessageWindow_020421a0();
extern "C" void func_020de848(void* itemTable);
extern "C" void LoadItemTableByIds_020de9a4(void* itemTable, SafeAllocator* allocator, void* fileData, unsigned int fileSize, const void* itemIds, int itemIdCount);
extern "C" void InitCharacterModel_ov023_021e4e8c(void* model);
extern "C" void func_ov023_021e4f64(void* arg0, SafeAllocator* arg1);
extern "C" void func_ov023_021e4fd8(void* arg0);
extern "C" void func_ov023_021e6198(void* arg0, int arg1);
extern "C" void InitFollowCamera_020a2010(void* storage);
struct Camera_0202e5c0;
extern "C" void SetCameraEye_0202e5c0(Camera_0202e5c0* camera, int x, int y, int z);
extern "C" void SetCameraTarget_0202e5c8(unsigned char* camera, int x, int y, int z);
extern "C" void UpdateCamera_0202e0a4(void* camera);
extern "C" void DisableCameraFollow_020a27a0(void* camera);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
extern "C" void func_ov009_02188bf8(unsigned char* arg0, int arg1, short* arg2, short* arg3);
extern "C" int func_ov009_02188b14(void* arg0, int arg1, int arg2);
extern "C" void* memcpy(void* arg0, const void* arg1, unsigned int arg2);
extern "C" void func_ov023_021e5e68(void* arg0, short arg1, short arg2);
extern "C" void func_ov023_021e6150(void* arg0, unsigned char arg1);
extern "C" void func_ov023_021da274(void* arg0);
extern "C" void SetTextWindowBuffers_0204c7a8(TextWindow_0204c7a8* window, SafeAllocator* allocator, int characterData, unsigned int screenDataSize);
extern "C" void SetTextWindowArray_0205cf78(TextWindowManager_0205cf78* windowManager, TextWindow_0205cf78_2* textWindows, unsigned char textWindowCapacity);
struct Sprite_02043368_2;
struct SpriteAnimationList_02043368;
extern "C" void func_ov003_0215e6f8(void* arg0, SafeAllocator* arg1, void* arg2, unsigned int arg3);
extern "C" void func_ov003_0215f41c(Struct_ov009_02185634_2* arg0, const char* arg1);
extern "C" unsigned char* func_ov003_0215f4fc(Struct_ov009_02185634_2* arg0, const char* arg1);
extern "C" void SetCharacterModelFacing_ov023_021e60e0(void* model, unsigned int angle);
extern "C" void func_ov023_021e5974(void* arg0, Struct_ov008_02187f6c_3* arg1, short arg2, int arg3, int arg4);
extern "C" void func_ov023_021d99a4(void* arg0);
extern "C" void func_ov023_021d9c7c(void* arg0);
extern "C" void func_ov023_021d9da4(void* arg0);
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c* windowManager, int windowId, int palette);
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);

#if defined(jpn)
#define data_ov009_0218acb0 data_ov009_0218bc25
#define data_ov009_0218ab48 data_ov009_0218bab0
#define data_ov009_0218acd9 data_ov009_0218bc3e
#define data_ov009_0218a9bc data_ov009_0218b998
#define data_ov009_0218aa40 data_ov009_0218ba1c
#define data_ov009_0218a96c data_ov009_0218b978
#define data_ov009_0218a994 data_ov009_0218b95c
#define data_ov009_0218a998 data_ov009_0218b968
#define data_ov009_0218a99c data_ov009_0218b952
#define data_ov009_0218a9a4 data_ov009_0218b990
#endif

extern const char data_ov009_0218acb0[];
extern const char data_ov009_0218acc9[];
extern const char* gItemDataPath_020f2a38;
extern const char* data_020f2a30;
extern const char data_ov009_0218ab48[];

extern const char data_ov009_0218acd9[];
extern signed char data_ov009_0218a9bc[10];
extern const Struct_ov009_0218aa40 data_ov009_0218aa40;
extern const unsigned char data_ov009_0218a96c[];
extern const unsigned char data_ov009_0218a994[];
extern const signed char data_ov009_0218a998[];
extern const signed char data_ov009_0218a99c[];
extern const unsigned short data_ov009_0218a9a4[];
extern const char data_ov009_0218acf4[];
extern const char data_ov009_0218ad0d[];
extern const char data_ov009_0218ad26[];
extern const char data_ov009_0218ad28[];

#if defined(jpn)
extern "C" void func_020e0484(void* arg0, SafeAllocator* arg1, const char* arg2, const void* arg3, int arg4, int arg5);
extern "C" void func_ov009_02185888(void* arg0);
extern "C" void func_ov009_02185850(void* arg0);
extern "C" int func_ov009_02185c58(void* arg0);
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);
#define MODEL0 arg0->unknown_7f0_[0]
#define MODEL1 arg0->unknown_7f0_[1]
#define TABLE_A arg0->unknown_7d8_
#define TABLE_B arg0->unknown_7e4_
#else
#define MODEL0 var10
#define MODEL1 var11
#define TABLE_A var57
#define TABLE_B var58
#endif

enum Enum_ov009_02185634 { Enum_ov009_02185634_3072 = 0xc00 };
enum Enum_ov009_02185634_B { Enum_ov009_02185634_B_48 = 0x30 };

// USA: func_ov009_02185634
extern "C" ARM void func_ov009_02185634(Struct_ov009_02185634_6* arg0)
{
    unsigned int var0;
    GameState* var1 = GameState::GetInstance();
    GetResources_0200fb8c((int*)var1);
    BackgroundLoader* var2 = BackgroundLoader::GetInstance();
    unsigned char var3 = arg0->unknown_c59_;
    if (var3 == 0)
    {
#if defined(jpn)
        arg0->unknown_0_[1].Reset();
        void* var4 = arg0->unknown_0_[1].Allocate(0x1800);
        unsigned int var5;
        LoadFileIntoMemory(data_ov009_0218acb0, var4, &var5);
        arg0->unknown_0_[5].Reset();
        ((StringList*)(arg0->unknown_e0_))->LoadFromMemory((SafeAllocator*)(&arg0->unknown_0_[5]), (const void*)(var4), var5);
        arg0->unknown_d8_ = *(int*)(GetMessageWindow_020421a0() + 0x28);
        func_020de848(arg0->unknown_c8_);
        func_020e0484(arg0->unknown_c8_, &arg0->unknown_0_[4], gItemDataPath_020f2a38, data_ov009_0218ab48, 0x29, 1);
#else
        BackgroundLoader::AddLockGlobal();
        BackgroundLoader::FreeAllocationsGlobal();
        unsigned int var6;
        void* var7 = ExtractFileFromGP2((const char*)(data_ov009_0218acb0), (const char*)(data_ov009_0218acc9), (unsigned int*)(&var6));
        arg0->unknown_0_[5].Reset();
        ((StringList*)(arg0->unknown_e0_))->LoadFromMemory((SafeAllocator*)(&arg0->unknown_0_[5]), (const void*)(var7), var6);
        BackgroundLoader::RemoveLockGlobal();
        arg0->unknown1_f8_ = *(int*)(GetMessageWindow_020421a0() + 0x5c);
        func_020de848(arg0->unknown_c8_);
        BackgroundLoader::AddLockGlobal();
        unsigned int var8;
        void* var9 = ExtractFileFromGP2((const char*)(gItemDataPath_020f2a38), (const char*)(data_020f2a30), (unsigned int*)(&var8));
        if (var9 != NULL)
            LoadItemTableByIds_020de9a4(arg0->unknown_c8_, &arg0->unknown_0_[4], var9, var8, data_ov009_0218ab48, 0x29);
        BackgroundLoader::RemoveLockGlobal();
#endif

        arg0->unknown_7f0_[0] = arg0->unknown_0_[3].Allocate(0xc20);
#if !defined(jpn)
        void* var10 = arg0->unknown_7f0_[0];
#endif
        InitCharacterModel_ov023_021e4e8c(MODEL0);
        func_ov023_021e4f64(MODEL0, &arg0->unknown_0_[3]);
        func_ov023_021e4fd8(MODEL0);
        func_ov023_021e6198(MODEL0, (int)arg0->unknown_c8_);
        arg0->unknown_7f0_[1] = arg0->unknown_0_[3].Allocate(0xc20);
#if !defined(jpn)
        void* var11 = arg0->unknown_7f0_[1];
#endif
        InitCharacterModel_ov023_021e4e8c(MODEL1);
        func_ov023_021e4f64(MODEL1, &arg0->unknown_0_[3]);
        func_ov023_021e4fd8(MODEL1);
        func_ov023_021e6198(MODEL1, (int)arg0->unknown_c8_);

        if (arg0->unknown_d95_ == 0)
        {
#if defined(jpn)
            Enum_ov009_02185634 var17 = Enum_ov009_02185634_3072;
            Enum_ov009_02185634_B var18 = Enum_ov009_02185634_B_48;
#endif
            BackgroundLoader::AddLockGlobal();
            BackgroundLoader::FreeAllocationsGlobal();
            GPCReadPair var12;
            GPCReadPair* var13 = &var12;
            unsigned int var14 = 0;
            unsigned char* var15 = g_fileScratchSpace;
            int var16 = 0x30000;
            ZeroInitGPCPointer(&var13->pGPCFile);
            var13->ZeroInitializeMachine();
            if (LoadAndDecompressGPCHeaderAndInnerFileInfo(&var12.pGPCFile, &var12.machine, data_ov009_0218acd9, var15, &var14, var16, false, 0))
            {
                var0 = var14;
                var16 -= var0;
#if !defined(jpn)
                Enum_ov009_02185634 var17 = Enum_ov009_02185634_3072;
                Enum_ov009_02185634_B var18 = Enum_ov009_02185634_B_48;
#endif
                if (DecompressFileFromGPCByName(&var12.pGPCFile, &var12.machine, var15 + var0, &var14, var16, ((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(0x7d0)))
                {
                    ((TextureArena*)(arg0->unknown_808_))->Initialize(var17, var18);
                    ((TextureArena*)((TextureVRAMArea_0203d028*)arg0->unknown_808_))->Reset();
                    ((TextureArena*)(arg0->unknown_808_))->Restore();
                    ((Object3D*)arg0->unknown_878_)->SetModelFromFileCopy(arg0->unknown_b4_, var15 + var0, var14,
                                                       Model3D::TextureStagingMode_Normal);
                    ((TextureArena*)(arg0->unknown_808_))->Save();
                }
            }
            BackgroundLoader::RemoveLockGlobal();
            ((TextureArena*)(arg0->unknown_c68_))->Initialize(0x1a00, 0x20);
            var12.Reset();
            ZeroDestroyGPCPointer(&var12.pGPCFile);
        }

#if defined(jpn)
        Struct_ov009_02185634_6* var19 = arg0;
#else
        Struct_ov003_02154af4_3* var19 = (Struct_ov003_02154af4_3*)((char*)arg0 + 0x124);
#endif
        InitFollowCamera_020a2010(var19->unknown_800_);
        SetCameraEye_0202e5c0((Camera_0202e5c0*)var19->unknown_800_, 0xd000, 0xf800, 0x42ccc);
        SetCameraTarget_0202e5c8((unsigned char*)var19->unknown_800_, 0xd000, 0xf800, 0);
        UpdateCamera_0202e0a4(var19->unknown_800_);
        DisableCameraFollow_020a27a0(var19->unknown_800_);
        SetCamera_020100c4(var1, (int)var19->unknown_800_);

        arg0->unknown_da3_ = 0;
        arg0->unknown_da4_[0] = 2;
        arg0->unknown_da4_[1] = 2;
        arg0->unknown_da6_[0] = 0;
        arg0->unknown_da6_[1] = 0;
        arg0->unknown_da8_[0] = 0;
        arg0->unknown_da8_[1] = 5;
        arg0->unknown_daa_[0] = 3;
        arg0->unknown_daa_[1] = 3;
        arg0->unknown_dac_[0] = 0;
        arg0->unknown_dac_[1] = 0;
        arg0->unknown_dae_[0] = 0;
        arg0->unknown_dae_[1] = 3;
        if (arg0->unknown_d95_ == 1)
        {
            arg0->unknown_da6_[0] = 1;
            arg0->unknown_da6_[1] = 1;
            arg0->unknown_dac_[1] = 1;
            arg0->unknown_da8_[1] = 0;
            arg0->unknown_dae_[1] = 0;
        }
#if defined(jpn)
        memcpy(arg0->unknown_d74_, ((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(0x4272), 0xb);
        arg0->unknown_d8a_ = 0;
        memcpy(arg0->unknown_d7f_, ((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(0x4272), 0xb);
        arg0->unknown_d8b_ = 0;
#endif

        Struct_ov009_0218aa40 var20;
        Struct_ov003_021594c4* var21[4];
        Struct_ov009_02185634* var22 = &arg0->unknown_d88_->unknown_488_;
        var22->unknown_14_0_ = arg0->unknown_da3_;
        var22->unknown_14_1_ = arg0->unknown_daa_[arg0->unknown_da3_];
        int var23 = arg0->unknown_da8_[arg0->unknown_da3_];
        {
#if defined(jpn)
            Struct_ov009_02185634_4 var24 = *(Struct_ov009_02185634_4*)data_ov009_0218a9bc;
#else
            signed char var25[10];
            int var26;
            unsigned char* var27;
            unsigned char* var28 = (unsigned char*)data_ov009_0218a9bc;
            var27 = (unsigned char*)var25;
            var26 = 10;
            do {
                unsigned char var29 = *var28;
                var28++;
                *var27 = var29;
                var27++;
            } while (--var26);
#endif
        }
        var22->unknown_14_4_ = var23;
        {
            signed char var30[10];
            int var31;
            unsigned char* var32;
            unsigned char* var33;
            int var34 = arg0->unknown_dae_[arg0->unknown_da3_];
            var33 = (unsigned char*)data_ov009_0218a9bc;
            var32 = (unsigned char*)var30;
            var31 = 10;
            do {
                unsigned char var35 = *var33;
                var33++;
                *var32 = var35;
                var32++;
            } while (--var31);
            var22->unknown_15_0_ = var34;
        }
        func_ov009_02188bf8((unsigned char*)arg0, arg0->unknown_da4_[arg0->unknown_da3_], &var22->unknown_18_, &var22->unknown_1a_);
        short var36 = func_ov009_02188b14(arg0, 5, arg0->unknown_da6_[arg0->unknown_da3_]) + 0x233c;
        short var37 = func_ov009_02188b14(arg0, 3, arg0->unknown_dac_[arg0->unknown_da3_]) + 0x2328;
        var20 = data_ov009_0218aa40;
        var20.unknown_0_[2] = var36;
        var20.unknown_0_[3] = var37;
        memcpy(var22, &var20, 0x14);
        var22->unknown_16_ = -1;
        func_ov023_021e5e68(MODEL0, var22->unknown_18_, var22->unknown_1a_);
        func_ov023_021e5e68(MODEL1, var22->unknown_18_, var22->unknown_1a_);

        if (arg0->unknown_da2_ != 0)
        {
            func_ov023_021e6150(MODEL0, 1);
            func_ov023_021e6150(MODEL1, 1);
            switch (arg0->unknown_da2_)
            {
            case 1:
            case 7:
            case 8:
                var22->unknown_e_ = 0x4e24;
                break;
            case 2:
            case 9:
                var22->unknown_e_ = 0x5014;
                break;
            case 3:
            case 10:
                var22->unknown_e_ = 0x4fb3;
                break;
            case 4:
                var22->unknown_e_ = 0x5078;
                break;
            case 6:
            case 11:
                var22->unknown_e_ = 0x4e84;
                break;
            case 5:
                var22->unknown_e_ = 0x4a6a;
                break;
            case 12:
                var22->unknown_e_ = 0x50dc;
                break;
            }
            var22->unknown_0_ = 0x32cd;
            var22->unknown_16_ = 0x36b5;
            var22->unknown_2_ = 0x3f55;
            var22->unknown_a_ = 0x43fe;
        }
        if (arg0->unknown_d95_ == 0)
        {
            var22->unknown_0_ = 0x32cf;
            var22->unknown_16_ = 0x36b7;
            var22->unknown_2_ = 0x3f57;
            var22->unknown_a_ = 0x42e0;
        }

        var21[0] = &arg0->unknown_138_[0];
        var21[1] = &arg0->unknown_138_[1];
        var21[2] = &arg0->unknown_138_[2];
        var21[3] = &arg0->unknown_138_[5];
        for (int var38 = 0; var38 < 4; var38++)
        {
            Struct_ov003_021594c4* var39 = var21[var38];
            SafeAllocator* var40 = &arg0->unknown_0_[0];
            if (var38 == 3)
                var40 = &arg0->unknown_0_[2];
            ((BGLayer*)((BGLayer_02020cb8*)var39))->Reset();
            ((BGLayer*)((unsigned char*)var39))->ConfigureTextMode(0);
            unsigned char var41 = data_ov009_0218a96c[var38];
            var39->unknown_1c_0_ = var41;
            var39->unknown_1c_4_ = data_ov009_0218a994[var38];
            ((BGLayer*)(var39))->SetPriority(data_ov009_0218a998[var38]);
            ((BGLayer*)((BGLayer_02020cb8_5*)var39))->SetOffset(0, 0);
            ((BGLayer*)((BGLayer_0204b12c*)var39))->AllocateIndexBuffer((SafeAllocator*)(var40));
            if (data_ov009_0218a99c[var38] > 0)
                ((BGLayer*)((BGLayer_0204af38*)var39))->AllocateSprites((unsigned char)data_ov009_0218a99c[var38], (SafeAllocator*)(var40));
        }

#if defined(jpn)
        arg0->unknown_d90_ = var2->QueueLoadFile(((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(arg0->unknown_c58_), NULL);
#else
        signed char var42 = arg0->unknown_c58_;
        const char* var43 = ((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString((short)(var42 + 0x32));
        arg0->unknown_d90_ = var2->QueueLoadFileInGP2(((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(var42),
                                                 var43, NULL);
#endif
        arg0->unknown_c59_++;
    }
    else if (var3 == 1)
    {
        if (var2->GetTaskStatus(arg0->unknown_d90_) != 0)
        {
            char var44[4];
            void* var45;
            unsigned int var46;
            int var47;
            var2->GetLoadedFileByID(arg0->unknown_d90_, &var45, &var46);
            int var48 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var45));
            if (arg0->unknown_d95_ == 1)
                var48--;
            for (int var49 = 0; var49 < var48; var49++)
            {
                void* var50 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var45), var49, (const char**)((void**)var44), (unsigned int*)(&var47));
                if (var50 != NULL)
                {
                    if (var49 == 0)
                    {
                        ((BGLayer*)(&arg0->unknown_138_[2]))->ProcessGraphicsFile((const void*)var50, (SafeAllocator*)(&arg0->unknown_0_[0]), var47);
                        ((BGLayer*)(&arg0->unknown_138_[5]))->ProcessGraphicsFile((const void*)var50, (SafeAllocator*)(&arg0->unknown_0_[2]), var47);
                    }
                    else if (var49 <= 3)
                    {
                        ((BGLayer*)(&arg0->unknown_138_[0]))->ProcessGraphicsFile((const void*)var50, (SafeAllocator*)(&arg0->unknown_0_[0]), var47);
                    }
                    else
                    {
                        ((BGLayer*)(&arg0->unknown_138_[1]))->ProcessGraphicsFile((const void*)var50, (SafeAllocator*)(&arg0->unknown_0_[0]), var47);
                    }
                }
            }
            var2->RemoveTask(arg0->unknown_d90_);
            arg0->unknown_d90_ = -1;
            int var51 = 1;
            if (arg0->unknown_d95_ == 1)
                var51 = 0;
            ((BGLayer*)((BGLayer_0204b8d0*)&arg0->unknown_138_[0]))->BlitSpriteByIndex(var51, 0, 0, 0, 0, 0x20, 0x18, 0xffff);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[0]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            ((BGLayer*)(&arg0->unknown_138_[1]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[1]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            ((BGLayer*)(&arg0->unknown_138_[2]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[2]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            ((BGLayer*)(&arg0->unknown_138_[5]))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[5]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            arg0->unknown_d9c_ |= 0x1000;
            func_ov023_021da274(arg0);
            ((BGLayer*)((BGLayer_02020cb8_2*)&arg0->unknown_138_[1]))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            arg0->unknown_d9c_ &= ~0x1000;

            arg0->unknown_7d0_ = arg0->unknown_0_[0].Allocate(0x1000);
            Struct_ov006_02158478* var52;
            unsigned int var53 = 0x200;
            for (int var54 = 0; var54 < 1; var54++)
            {
                var52 = &arg0->unknown_370_[var54];
                SetTextWindowBuffers_0204c7a8((TextWindow_0204c7a8*)var52, &arg0->unknown_0_[0], (int)arg0->unknown_7d0_, var53);
                var52->unknown_4_ = &arg0->unknown_138_[2];
            }
            arg0->unknown_1f8_.unknown_98_ = &arg0->unknown_138_[2];
            arg0->unknown_1f8_.unknown_b2_ = 1;
            SetTextWindowArray_0205cf78((TextWindowManager_0205cf78*)&arg0->unknown_1f8_, (TextWindow_0205cf78_2*)arg0->unknown_370_, 1);

            arg0->unknown_7d4_ = arg0->unknown_0_[2].Allocate(0x400);
            for (int var55 = 0; var55 < 4; var55++)
            {
                var52 = &arg0->unknown_450_[var55];
                SetTextWindowBuffers_0204c7a8((TextWindow_0204c7a8*)var52, &arg0->unknown_0_[2], (int)arg0->unknown_7d4_,
                                       data_ov009_0218a9a4[var55]);
                var52->unknown_4_ = &arg0->unknown_138_[5];
            }
            arg0->unknown_2b4_.unknown_98_ = &arg0->unknown_138_[5];
            arg0->unknown_2b4_.unknown_b2_ = 1;
            SetTextWindowArray_0205cf78((TextWindowManager_0205cf78*)&arg0->unknown_2b4_, (TextWindow_0205cf78_2*)arg0->unknown_450_, 4);

            int var56;
#if !defined(jpn)
            Struct_ov009_02185634_5* var57 = arg0->unknown_7d8_;
#endif
            ((OBJSpriteSet*)((char*)TABLE_A))->Reset();
            TABLE_A->unknown_50_ = 0;
#if defined(jpn)
            TABLE_A->inline_ov009_02185634_2(arg0->unknown_7dc_, 6);
#else
            TABLE_A->unknown_40_ = arg0->unknown_7dc_;
            TABLE_A->unknown_4c_ = 6;
#endif
            TABLE_A->unknown_3c_ = arg0->unknown_7e0_;
            for (var56 = 0; var56 < 6; var56++)
                ((OBJSpriteSet::Metatile*)((Sprite_02043368_2*)&arg0->unknown_7dc_[var56]))->Reset();
            ((OBJSpriteSet::List*)((SpriteAnimationList_02043368*)arg0->unknown_7e0_))->Reset();

#if !defined(jpn)
            Struct_ov009_02185634_5* var58 = arg0->unknown_7e4_;
#endif
            ((OBJSpriteSet*)((char*)TABLE_B))->Reset();
#if defined(jpn)
            TABLE_B->inline_ov009_02185634(1);
#else
            TABLE_B->unknown_50_ = 1;
#endif
#if defined(jpn)
            TABLE_B->inline_ov009_02185634_2(arg0->unknown_7e8_, 0x19);
#else
            TABLE_B->unknown_40_ = arg0->unknown_7e8_;
            TABLE_B->unknown_4c_ = 0x19;
#endif
            TABLE_B->unknown_3c_ = arg0->unknown_7ec_;
            for (int var59 = 0; var59 < 0x19; var59++)
                ((OBJSpriteSet::Metatile*)((Sprite_02043368_2*)&arg0->unknown_7e8_[var59]))->Reset();
            ((OBJSpriteSet::List*)((SpriteAnimationList_02043368*)arg0->unknown_7ec_))->Reset();

#if defined(jpn)
            arg0->unknown_d90_ = var2->QueueLoadFile(((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(1000), NULL);
#else
            const char* var60 = ((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(0x41a);
            arg0->unknown_d90_ = var2->QueueLoadFileInGP2(((StringList*)((Struct_0201099c_3*)arg0->unknown_e0_))->GetString(1000),
                                                     var60, NULL);
#endif
            arg0->unknown_c59_++;
        }
    }
    else if (var3 == 2)
    {
        if (var2->GetTaskStatus(arg0->unknown_d90_) != 0)
        {
            char var61[4];
            void* var62;
            unsigned int var63;
            int var64;
            var2->GetLoadedFileByID(arg0->unknown_d90_, &var62, &var63);
            int var65 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var62));
            arg0->unknown_0_[6].Reset();
            for (int var66 = 0; var66 < var65; var66++)
            {
                void* var67 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var62), var66, (const char**)((void**)var61), (unsigned int*)(&var64));
                if (var67 != NULL)
                {
                    if (var66 < 4)
                        ((OBJSpriteSet*)(arg0->unknown_7d8_))->LoadFromNitroFile((void*)(var67), var64, (SafeAllocator*)(&arg0->unknown_0_[6]));
                    else
                        ((OBJSpriteSet*)(arg0->unknown_7e4_))->LoadFromNitroFile((void*)(var67), var64, (SafeAllocator*)(&arg0->unknown_0_[6]));
                }
            }
            var2->RemoveTask(arg0->unknown_d90_);
            arg0->unknown_d90_ = -1;
            arg0->unknown_c59_++;
        }
    }
#if !defined(jpn)
    else if (var3 == 3)
    {
        if (arg0->unknown_d95_ == 0)
            arg0->unknown_d90_ = var2->QueueLoadFile(data_ov009_0218acf4, NULL);
        else
            arg0->unknown_d90_ = var2->QueueLoadFile(data_ov009_0218ad0d, NULL);
        arg0->unknown_c59_++;
    }
    else if (var3 == 4)
    {
        if (var2->GetTaskStatus(arg0->unknown_d90_) != 0)
        {
            void* var68;
            unsigned int var69;
            var2->GetLoadedFileByID(arg0->unknown_d90_, &var68, &var69);
            if (var68 != NULL && var69 != 0)
            {
                arg0->unknown_0_[8].Reset();
                func_ov003_0215e6f8(arg0->unknown_c4_, &arg0->unknown_0_[8], var68, var69);
                arg0->unknown_c0_->unknown_4_ = arg0->unknown_c4_;
                func_ov003_0215f41c(arg0->unknown_c0_, data_ov009_0218ad26);
                unsigned char* var70 = func_ov003_0215f4fc(arg0->unknown_c0_, data_ov009_0218ad28);
                if (var70 != NULL)
                    var70[0xf] = 1;
            }
            var2->RemoveTask(arg0->unknown_d90_);
            arg0->unknown_d90_ = -1;
            arg0->unknown_c59_++;
        }
    }
#endif
    else
    {
        SetCharacterModelFacing_ov023_021e60e0(arg0->unknown_7f0_[0], 0x1eb);
        SetCharacterModelFacing_ov023_021e60e0(arg0->unknown_7f0_[1], 0x1eb);
        func_ov023_021e5974(arg0->unknown_7f0_[0], arg0->unknown_d88_, arg0->unknown_d88_->unknown_568_, 0, 0);
        func_ov023_021e5974(arg0->unknown_7f0_[1], arg0->unknown_d88_, arg0->unknown_d88_->unknown_568_, 0, 0);
        arg0->unknown_7f8_ = arg0->unknown_7f0_[0];
        arg0->unknown_7fc_ = arg0->unknown_7f0_[1];
        func_ov023_021d99a4(arg0);
        func_ov023_021d9c7c(arg0);
        func_ov023_021d9da4(arg0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)&arg0->unknown_2b4_, 2, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)&arg0->unknown_2b4_, 3, 0);
#if defined(jpn)
        func_ov009_02185888(arg0->unknown_dc_);
        func_ov009_02185850(arg0->unknown_dc_);
        arg0->unknown_f8_ = &arg0->unknown_0_[7];
        arg0->unknown_ee_ = 1;
        func_ov009_02185c58(arg0->unknown_dc_);
#endif
        SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 1);
    }
}

struct Struct_ov009_021863d0 {
    char unknown_0_[0xc12];
    unsigned char unknown_c12_;
};

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void func_ov023_021e6158(Struct_ov009_021863d0* arg0, int arg1);
#if defined(jpn)
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char*, int);
#else
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);
#endif

// USA: func_ov009_021863d0
extern "C" ARM void func_ov009_021863d0(CompanionCreationMenu_ov009_021842a0* arg0)
{
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = (GameResources*)GetResources_0200fb8c((int*)var0);
    if (arg0->subStep_c59_ == 0)
    {
        if (GetBrightness((GameResources*)var1, false) == -16 &&
            GetBrightness((GameResources*)var1, true) == -16)
        {
            if (arg0->flags_d9c_ & 0x80)
                return;
            SetBrightness(var1, 0, 15);
        }
        ConfigureStepCursor_ov009_02188c2c(arg0);
        func_ov009_02188d9c(arg0);
        SetCursorRectToItem_ov009_02188e70(arg0, arg0->gender_da3_);
        arg0->subStep_c59_++;
    }
    if (arg0->subStep_c59_ == 1)
    {
        if (IsBrightnessTransitionActive(var1))
            return;
        arg0->flags_d9c_ |= 1;
        arg0->subStep_c59_++;
    }
    else if (arg0->subStep_c59_ == 2)
    {
        if (arg0->flags_d9c_ & 0x80)
            return;
        func_ov009_02188944(arg0, arg0->gender_da3_);
        arg0->subStep_c59_++;
    }
    else if (arg0->subStep_c59_ == 3)
    {
        int var2 = func_ov009_02188ee8(arg0);
        if (var2 != arg0->step_c58_)
        {
            Struct_ov009_021863d0* var3 = (Struct_ov009_021863d0*)arg0->pNextModel_7fc_;
            if (var3->unknown_c12_ == 0)
            {
#if defined(jpn)
                func_ov023_021e6158((Struct_ov009_021863d0*)arg0->pNextModel_7fc_, 0);
                func_ov023_021e6158((Struct_ov009_021863d0*)arg0->pNextModel_7fc_, 2);
                func_ov023_021e6158((Struct_ov009_021863d0*)arg0->pNextModel_7fc_, 3);
                func_ov023_021e6158((Struct_ov009_021863d0*)arg0->pNextModel_7fc_, 4);
#else
                func_ov023_021e6158(var3, 0);
                func_ov023_021e6158(var3, 2);
                func_ov023_021e6158(var3, 3);
                func_ov023_021e6158(var3, 4);
#endif
            }
        }
        if (var2 == -2)
        {
            SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 2);
            return;
        }
        if (var2 == -3)
        {
            if (arg0->unknown_d95_ == 1)
                arg0->flags_d9c_ &= ~0x400;
            else if (arg0->unknown_d95_ == 0)
                #if defined(jpn)
                *((unsigned char*)var0 + 0x6174) = 0;
#else
                *((unsigned char*)var0 + 0x63d4) = 0;
#endif
            SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 11);
            return;
        }
        if (var2 >= 101 && var2 <= 108)
        {
            int var4 = var2 - 100;
            if (var4 <= arg0->furthestSteps_da0_[arg0->gender_da3_] && var4 != arg0->step_c58_)
                SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, (unsigned char)var4);
        }
    }
}

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#endif

// USA: func_ov009_021865dc
extern "C" ARM void func_ov009_021865dc(CompanionCreationMenu_ov009_021842a0* arg0) {
	unsigned char var0 = arg0->subStep_c59_;
	if (var0 == 0) {
		ConfigureStepCursor_ov009_02188c2c(arg0);
		func_ov009_02188d9c(arg0);
		int var1 = arg0->gender_da3_;
		unsigned char var2 = arg0->bodyTypes_da4_[var1];
		SetCursorRectToItem_ov009_02188e70(arg0, var2);
		arg0->flags_d9c_ |= 1;
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 == 1) {
		if (arg0->flags_d9c_ & 0x80) {
			return;
		}
		int var3 = arg0->gender_da3_;
		unsigned char var4 = arg0->bodyTypes_da4_[var3];
		func_ov009_02188944(arg0, var4);
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 != 2) {
		return;
	}
	int var5 = func_ov009_02188ee8(arg0);
	if (var5 == -2) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 3);
		return;
	}
	if (var5 == -3) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 1);
		return;
	}
	if (var5 < 0x65 || var5 > 0x6c) {
		return;
	}
	int var6 = arg0->gender_da3_;
	int var7 = var5 - 0x64;
	signed char *var8 = arg0->furthestSteps_da0_;
	if (var7 > var8[var6]) {
		return;
	}
	if (var7 == arg0->step_c58_) {
		return;
	}
	SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var7 & 0xff);
}

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);
#endif

extern "C" int EaseCameraEyeTo_0202ee38(char* camera, int destination, int stepDivisor);
extern "C" void func_0202ee58(char* arg0, int arg1, int arg2);

#if defined(jpn)
#define data_ov009_0218a9c8 data_ov009_0218b9a4
#endif
extern Vector3fix data_ov009_0218a9c8;
#if defined(jpn)
#define data_ov009_0218a9d4 data_ov009_0218b9b0
#endif
extern Vector3fix data_ov009_0218a9d4;
#if defined(jpn)
#define data_ov009_0218a9e0 data_ov009_0218b9bc
#endif
extern Vector3fix data_ov009_0218a9e0;
#if defined(jpn)
#define data_ov009_0218a9ec data_ov009_0218b9c8
#endif
extern Vector3fix data_ov009_0218a9ec;

// USA: func_ov009_021866f0
extern "C" ARM void func_ov009_021866f0(CompanionCreationMenu_ov009_021842a0* arg0) {
    unsigned char var0 = arg0->subStep_c59_;
    if (var0 == 0) {
        ConfigureStepCursor_ov009_02188c2c(arg0);
        func_ov009_02188d9c(arg0);
        int var1 = arg0->gender_da3_;
        unsigned char var2 = arg0->faces_da6_[var1];
        SetCursorRectToItem_ov009_02188e70(arg0, var2);

        Vector3fix var3 = data_ov009_0218a9c8;
        Vector3fix var4 = data_ov009_0218a9d4;
        EaseCameraEyeTo_0202ee38((char*)arg0->camera_924_, (int)&var3, 0x1e000);
        func_0202ee58((char*)arg0->camera_924_, (int)&var4, 0x1e000);

        arg0->flags_d9c_ |= 1;
        arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
        return;
    }
    if (var0 == 1) {
        if (arg0->flags_d9c_ & 0x80) {
            return;
        }
        int var5 = arg0->gender_da3_;
        unsigned char var6 = arg0->faces_da6_[var5];
        func_ov009_02188944(arg0, var6);
        arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
        return;
    }
    if (var0 != 2) {
        return;
    }

    int var7 = func_ov009_02188ee8(arg0);
    int var8 = 0;
    if (var7 == -2) {
        SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 6);
        var8 = 1;
    } else if (var7 == -3) {
        SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 4);
        var8 = 1;
    } else if (var7 >= 0x65 && var7 <= 0x6c) {
        int var9 = arg0->gender_da3_;
        int var10 = var7 - 0x64;
        signed char var11 = arg0->furthestSteps_da0_[var9];
        if (var10 <= var11) {
            signed char var12 = arg0->step_c58_;
            if (var10 != var12) {
                SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var10 & 0xff);
                var8 = 1;
            }
        }
    }

    if (var8 != 0) {
        Vector3fix var13 = data_ov009_0218a9e0;
        Vector3fix var14 = data_ov009_0218a9ec;
        EaseCameraEyeTo_0202ee38((char*)arg0->camera_924_, (int)&var13, 0x1e000);
        func_0202ee58((char*)arg0->camera_924_, (int)&var14, 0x1e000);
    }
}

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#endif

// USA: func_ov009_021868c4
extern "C" ARM void func_ov009_021868c4(CompanionCreationMenu_ov009_021842a0* arg0) {
	unsigned char var0 = arg0->subStep_c59_;
	if (var0 == 0) {
		ConfigureStepCursor_ov009_02188c2c(arg0);
		func_ov009_02188d9c(arg0);
		int var1 = arg0->gender_da3_;
		unsigned char var2 = arg0->hairstyles_dac_[var1];
		SetCursorRectToItem_ov009_02188e70(arg0, var2);
		arg0->flags_d9c_ |= 1;
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 == 1) {
		if (arg0->flags_d9c_ & 0x80) {
			return;
		}
		int var3 = arg0->gender_da3_;
		unsigned char var4 = arg0->hairstyles_dac_[var3];
		func_ov009_02188944(arg0, var4);
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 != 2) {
		return;
	}
	int var5 = func_ov009_02188ee8(arg0);
	if (var5 == -2) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 4);
		return;
	}
	if (var5 == -3) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 2);
		return;
	}
	if (var5 < 0x65 || var5 > 0x6c) {
		return;
	}
	int var6 = arg0->gender_da3_;
	int var7 = var5 - 0x64;
	signed char *var8 = arg0->furthestSteps_da0_;
	if (var7 > var8[var6]) {
		return;
	}
	if (var7 == arg0->step_c58_) {
		return;
	}
	SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var7 & 0xff);
}

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#endif

// USA: func_ov009_021869d8
extern "C" ARM void func_ov009_021869d8(CompanionCreationMenu_ov009_021842a0* arg0) {
	unsigned char var0 = arg0->subStep_c59_;
	if (var0 == 0) {
		ConfigureStepCursor_ov009_02188c2c(arg0);
		func_ov009_02188d9c(arg0);
		int var1 = arg0->gender_da3_;
		unsigned char var2 = arg0->hairColors_dae_[var1];
		SetCursorRectToItem_ov009_02188e70(arg0, var2);
		arg0->flags_d9c_ |= 1;
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 == 1) {
		if (arg0->flags_d9c_ & 0x80) {
			return;
		}
		int var3 = arg0->gender_da3_;
		unsigned char var4 = arg0->hairColors_dae_[var3];
		func_ov009_02188944(arg0, var4);
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 != 2) {
		return;
	}
	int var5 = func_ov009_02188ee8(arg0);
	if (var5 == -2) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 5);
		return;
	}
	if (var5 == -3) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 3);
		return;
	}
	if (var5 < 0x65 || var5 > 0x6c) {
		return;
	}
	int var6 = arg0->gender_da3_;
	int var7 = var5 - 0x64;
	signed char *var8 = arg0->furthestSteps_da0_;
	if (var7 > var8[var6]) {
		return;
	}
	if (var7 == arg0->step_c58_) {
		return;
	}
	SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var7 & 0xff);
}

extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void func_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* arg0);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void func_ov009_02188944(CompanionCreationMenu_ov009_021842a0* arg0, int arg1);
extern "C" int func_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0);
#if defined(jpn)
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#else
extern "C" ARM void SetCompanionCreationStep_ov009_021855dc(unsigned char *menu, int step);
#endif

// USA: func_ov009_02186aec
extern "C" ARM void func_ov009_02186aec(CompanionCreationMenu_ov009_021842a0* arg0) {
	unsigned char var0 = arg0->subStep_c59_;
	if (var0 == 0) {
		ConfigureStepCursor_ov009_02188c2c(arg0);
		func_ov009_02188d9c(arg0);
		int var1 = arg0->gender_da3_;
		unsigned char var2 = arg0->skinColors_daa_[var1];
		SetCursorRectToItem_ov009_02188e70(arg0, var2);
		arg0->flags_d9c_ |= 1;
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 == 1) {
		if (arg0->flags_d9c_ & 0x80) {
			return;
		}
		int var3 = arg0->gender_da3_;
		unsigned char var4 = arg0->skinColors_daa_[var3];
		func_ov009_02188944(arg0, var4);
		arg0->subStep_c59_ = arg0->subStep_c59_ + 1;
		return;
	}
	if (var0 != 2) {
		return;
	}
	int var5 = func_ov009_02188ee8(arg0);
	if (var5 == -2) {
		const unsigned char var9 = 7;
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var9);
		return;
	}
	if (var5 == -3) {
		SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, 5);
		return;
	}
	if (var5 < 0x65 || var5 > 0x6c) {
		return;
	}
	int var6 = arg0->gender_da3_;
	int var7 = var5 - 0x64;
	signed char *var8 = arg0->furthestSteps_da0_;
	if (var7 > var8[var6]) {
		return;
	}
	if (var7 == arg0->step_c58_) {
		return;
	}
	SetCompanionCreationStep_ov009_021855dc((unsigned char*)arg0, var7 & 0xff);
}
