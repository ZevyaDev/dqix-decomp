#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_ov004_02167434_2 {
    short unknown_0_;
    unsigned short unknown_2_;
    char unknown_4_[4];
    struct Struct_ov004_02167434_2* unknown_8_;
};

struct Struct_ov004_02167434 {
    char unknown_0_[8];
    struct Struct_ov004_02167434_2* pFirstShownQuest_8_;
    char unknown_c_[0x3c];
    short questCount_48_;
    short extraQuestCount_4a_;
    short shownQuestCount_4c_;
    char unknown_4e_[3];
    unsigned char unknown_51_[1];
};

struct Struct_0205d594 {
    char unknown_0_[0x2cc];
    unsigned char unknown_2cc_[1];
};

struct QuestManager_02065990_3;
struct QuestDisplay_02065990_2;

extern "C" short func_ov004_02166684(int arg0);
extern "C" short func_ov004_021666bc(void* arg0, char* arg1);
extern "C" struct QuestManager_02065990_3* GetQuestManager_02094d6c(void);
extern "C" struct Struct_0205d594* func_0205ec34(void);
extern "C" unsigned char GetQuestIdByNumber_020965ac(QuestManager_02065990_3* questManager, unsigned char questNumber);
extern "C" int CancelQuest_02095d30(struct QuestManager_02065990_3* questManager, int questId, int isFlagsCleared);
extern "C" void func_ov004_02166198(void);
extern "C" void func_ov004_02165f2c(void);
extern "C" void func_ov004_02165ef4(void* arg0);
extern "C" void func_ov004_02166730(void* arg0, int arg1);
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
extern "C" void ReloadQuestDisplay_0208bf28(struct QuestDisplay_02065990_2* display, int questNumber, unsigned char isExtraQuest);
extern "C" void RefreshQuestList_ov004_02166bd8(void* menu);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

extern struct Struct_ov004_02167434* gQuestList_ov004_0217101c;
static inline Struct_ov004_02167434* inline_ov004_02167434() {
#if defined(jpn)
    return *(Struct_ov004_02167434**)((char*)&gQuestList_ov004_0217101c + 4);
#else
    return gQuestList_ov004_0217101c;
#endif
}

extern "C" static inline unsigned char* func_0205d594(struct Struct_0205d594* arg0) { return arg0->unknown_2cc_; }

// USA: func_ov004_02167434
extern "C" ARM int func_ov004_02167434(void* arg0) {
    short var0 = func_ov004_02166684((int)arg0);
    short var1;
    char var2;
    short var3 = func_ov004_021666bc(arg0, &var2);
    struct QuestManager_02065990_3* var4 = GetQuestManager_02094d6c();
    struct Struct_0205d594* var5 = func_0205ec34();
    unsigned char var6 = GetQuestIdByNumber_020965ac(var4, (unsigned char)var3);
    CancelQuest_02095d30(var4, var6, 1);

    unsigned char var7 = var6 >> 1;
    unsigned char* var8 = func_0205d594(var5);
    unsigned char var9 = (unsigned char)(var6 & 1) == 0 ? 0xf0 : 0xf;
    unsigned char var10 = var8[var7] & ~var9;
    inline_ov004_02167434()->unknown_51_[var7] &= var9;
    inline_ov004_02167434()->unknown_51_[var7] |= var10;

    func_ov004_02166198();
    func_ov004_02165f2c();

    struct Struct_ov004_02167434* var11 = inline_ov004_02167434();
    struct Struct_ov004_02167434_2* var12 = var11->pFirstShownQuest_8_;
    if (var11->shownQuestCount_4c_ != 0 && var12 != 0) {
        func_ov004_02165ef4(arg0);
        short var13 = 0;
        while (var12 != 0 && var0 != var13) {
            if (var12->unknown_8_ == 0) {
                break;
            }
            var13++;
            var12 = var12->unknown_8_;
        }
        func_ov004_02166730(arg0, var12->unknown_0_);
        unsigned char var14 = var2;
        var1 = var12->unknown_0_;
        void* var15 = FindMenuQuestDisplay_ov004_02165e70(arg0, 7);
        if (var15 != 0) {
            ReloadQuestDisplay_0208bf28((struct QuestDisplay_02065990_2*)((char*)var15 + 0x34), var1, var14);
        }
        RefreshQuestList_ov004_02166bd8(arg0);
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x6c);
    } else {
        unsigned char var16 = var2;
        void* var17 = FindMenuQuestDisplay_ov004_02165e70(arg0, 7);
        if (var17 != 0) {
            ReloadQuestDisplay_0208bf28((struct QuestDisplay_02065990_2*)((char*)var17 + 0x34), 9999, var16);
        }
        RefreshQuestList_ov004_02166bd8(arg0);
        if (var11->questCount_48_ == 0 && var11->extraQuestCount_4a_ == 0) {
            QueueMenuScriptEntry_ov011_021848a0(arg0, 0x6b);
        } else {
            QueueMenuScriptEntry_ov011_021848a0(arg0, 0x12c);
        }
    }
    return 0;
}
