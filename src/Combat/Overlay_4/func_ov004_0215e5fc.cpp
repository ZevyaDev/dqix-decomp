#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif
struct Struct_ov002_02157d40_19 {
    int unknown_0_;
    int unknown_4_;
    struct Struct_ov002_02157d40* unknown_8_[0xe9];
};
struct Struct_ov002_02157d40 {
    unsigned short unknown_0_;
    char unknown_2_[0x132];
    struct BaseCombatStats* unknown_134_;
    struct ModifiableCombatStats* unknown_138_;
};

struct Struct_ov002_02157634_5;
struct Struct_ov004_0215e5fc_5;

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObject_ov004_0215e47c(void*, int);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" short func_ov023_021f6f10(void*);
extern "C" void RedrawMenuWindow_ov023_021f809c(void*, void*);
extern "C" void* func_ov004_0215e4c0(void*, int);
extern "C" void func_ov023_021f8960(char*, short, unsigned short);
extern "C" struct Struct_ov004_0215e5fc_5* FindItemData_020dedd0(struct Struct_ov002_02157634_5*, int);
extern "C" void UnequipCategory_02083738(void*, int);
extern "C" void SetEquipment_0208358c(void*, void*, int);
extern "C" int func_02046608(int, int, void*, void*, int, int, unsigned char);
extern "C" void CalculatePartyMemberStats_02083e28(void*, int);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" int func_02053c6c(unsigned char*);
extern "C" char* func_020d2f88(char*, char*);

struct Struct_ov004_0215e5fc { int unknown_0_, unknown_4_, unknown_8_; };

class Struct_ov004_0215e5fc_2 {
public:
    virtual void inline_ov004_0215e5fc();
    virtual void inline_ov004_0215e5fc_2();
    virtual void inline_ov004_0215e5fc_3();
    virtual void inline_ov004_0215e5fc_4();
    virtual void inline_ov004_0215e5fc_5();
    virtual void inline_ov004_0215e5fc_6();
    virtual void inline_ov004_0215e5fc_7();
    virtual void inline_ov004_0215e5fc_8(struct Struct_ov004_0215e5fc*);
    virtual struct Struct_ov004_0215e5fc inline_ov004_0215e5fc_9();
    virtual void inline_ov004_0215e5fc_10();
    virtual void inline_ov004_0215e5fc_11();
    virtual void inline_ov004_0215e5fc_12();
    virtual void inline_ov004_0215e5fc_13();
    virtual void inline_ov004_0215e5fc_14();
    virtual void inline_ov004_0215e5fc_15();
    virtual void inline_ov004_0215e5fc_16();
    virtual void inline_ov004_0215e5fc_17();
    virtual void inline_ov004_0215e5fc_18();
    virtual void inline_ov004_0215e5fc_19();
    virtual void inline_ov004_0215e5fc_20();
    virtual void inline_ov004_0215e5fc_21();
    virtual void inline_ov004_0215e5fc_22();
    virtual void inline_ov004_0215e5fc_23();
    virtual void inline_ov004_0215e5fc_24();
    virtual void inline_ov004_0215e5fc_25();
    virtual void inline_ov004_0215e5fc_26();
    virtual void inline_ov004_0215e5fc_27();
    virtual void inline_ov004_0215e5fc_28();
    virtual void inline_ov004_0215e5fc_29();
    virtual void inline_ov004_0215e5fc_30();
    virtual void inline_ov004_0215e5fc_31();
    virtual void inline_ov004_0215e5fc_32();
    virtual void inline_ov004_0215e5fc_33();
    virtual void inline_ov004_0215e5fc_34();
    virtual void inline_ov004_0215e5fc_35();
    virtual void inline_ov004_0215e5fc_36();
    virtual void inline_ov004_0215e5fc_37();
    virtual void inline_ov004_0215e5fc_38();
    virtual void inline_ov004_0215e5fc_39();
    virtual void inline_ov004_0215e5fc_40();
    virtual void inline_ov004_0215e5fc_41();
    virtual void inline_ov004_0215e5fc_42();
    virtual void inline_ov004_0215e5fc_43();
    virtual void inline_ov004_0215e5fc_44();
    virtual void inline_ov004_0215e5fc_45();
    virtual void inline_ov004_0215e5fc_46();
    virtual void inline_ov004_0215e5fc_47();
    virtual void inline_ov004_0215e5fc_48();
    virtual void inline_ov004_0215e5fc_49();
    virtual void inline_ov004_0215e5fc_50();
    virtual void inline_ov004_0215e5fc_51();
    virtual void inline_ov004_0215e5fc_52();
    virtual void inline_ov004_0215e5fc_53();
    virtual void inline_ov004_0215e5fc_54();
    virtual void inline_ov004_0215e5fc_55(int);
    virtual void inline_ov004_0215e5fc_56();
    virtual void inline_ov004_0215e5fc_57();
    virtual void inline_ov004_0215e5fc_58();
    virtual void* inline_ov004_0215e5fc_59();

    char unknown_4_[8];
    unsigned char unknown_c_;
    char unknown_d_[0x13];
    char* unknown_20_;
    char unknown_24_[0x21];
    unsigned char unknown_45_;
};

struct Struct_ov004_0215e5fc_3 {
    void** unknown_0_;
    char* unknown_4_;
    char unknown_8_[0x10];
    short unknown_18_;
};

struct Struct_ov004_0215e5fc_4 { unsigned int :7; unsigned int unknown_0_7_ :4; };

extern int gEquipMenuSlots_ov004_0216fe3c[];
extern unsigned char gEquipMenuItemCategories_ov004_0216fdfc[];
extern char data_ov004_021707e8[];
extern char* data_ov004_021704a4[8][4];
extern short data_ov004_02170818[];
extern unsigned char data_ov004_02170814[];
extern short data_ov004_02170888[][4];
extern char data_ov004_02170524[];
extern char gLineBreakText_ov004_02170525[];

#if defined(jpn)
extern int data_ov004_021705a4[];
extern unsigned char data_ov004_0217057c[];
extern char* data_ov004_02170d60[8][4];
extern short data_ov004_021710a8[];
extern unsigned char data_ov004_02171090[];
extern short data_ov004_02171118[][4];
extern char data_ov004_02170de0[];

// JPN: func_ov004_0215e5fc
extern "C" ARM void func_ov004_0215e5fc(void* arg0, int arg1) {
    struct Struct_ov004_0215e5fc_5* var0;
    void* var1 = GetMenuObjectList_ov011_021849c8(arg0);
    char* var2;
    short var3;
    int var4;
    struct GameState* var5 = GameState::GetInstance();
    void* var6;
    int var7 = 0;
    char* var8;
    int var9;
    int var10;
    int var11;
    void* var12 = GetPartyMemberBaseByIndex_0200ff1c(var5, arg1);
    if (var12 != 0) {
        var8 = (char*)func_02053c6c((unsigned char*)var12);
        Struct_ov004_0215e5fc_2* var13 = (Struct_ov004_0215e5fc_2*)FindMenuObject_ov004_0215e47c(arg0, 0x81);
        if (var13 != 0) {
            var6 = var13->inline_ov004_0215e5fc_59();
            if (var6 != 0) {
                var2 = var8 + 0x488;
                for (var4 = 0; var4 < 8; var4++) {
                    var3 = *(short*)(var2 + data_ov004_021705a4[var4] * 2);
                    if (var3 == data_ov004_02171118[var4][arg1] && data_ov004_0217057c[var4] != 1) continue;
                    var7 = 1;
                    var0 = (struct Struct_ov004_0215e5fc_5*)FindItemData_020dedd0((struct Struct_ov002_02157634_5*)var6, var3);
                    if (var0 == 0) {
                        var9 = data_ov004_0217057c[var4];
                        UnequipCategory_02083738(var8, var9);
                        data_ov004_02171118[var4][arg1] = -1;
                        if (var3 < 0 && var4 == 0) {
                            data_ov004_021710a8[arg1] = 0xe;
                        }
                        var10 = -1;
                        var11 = -1;
                        if (var9 == 2) {
                            var10 = 1000;
                            var11 = 0;
                        }
                        void* var14 = FindItemData_020dedd0((struct Struct_ov002_02157634_5*)var6, var10);
                        if (var14 != 0) {
                            SetEquipment_0208358c(var8, var14, var11);
                        }
                        data_ov004_02171090[arg1] = 0;
                    } else {
                        SetEquipment_0208358c(var8, var0, -1);
                        data_ov004_02171118[var4][arg1] = ((struct Struct_ov004_0215e5fc_3*)var0)->unknown_18_;
                        data_ov004_02170d60[var4][arg1] = ((struct Struct_ov004_0215e5fc_3*)var0)->unknown_4_;
                        if (var4 == 0) {
                            short var15 = ((struct Struct_ov004_0215e5fc_4*)((struct Struct_ov004_0215e5fc_3*)var0)->unknown_0_)->unknown_0_7_;
                            if (var15 == 0) var15 = 0xe;
                            data_ov004_021710a8[arg1] = var15;
                        }
                        if (var4 == 1) {
                            data_ov004_02171090[arg1] = 0;
                            if (((struct Struct_ov004_0215e5fc_3*)var0)->unknown_18_ != -1) {
                                data_ov004_02171090[arg1] = 1;
                            }
                        }
                    }
                }
                if (var7) {
                    CalculatePartyMemberStats_02083e28(var8, 0);
                }
            }
        }
    }
    for (int var16 = 0; var16 < 8; var16++) {
        Struct_ov004_0215e5fc_2* var17 = (Struct_ov004_0215e5fc_2*)FindMenuObjectById_ov023_021f6880(var1, var16 + 0xfa);
        if (var17 == 0) continue;
        if (func_ov023_021f6f10(var17) != 8) continue;
        short var18 = data_ov004_02171118[var16][arg1];
        if (var18 < 10000 || (var18 >= 14000 && var18 < 15000)) {
            var17->unknown_20_ = data_ov004_02170de0;
            var17->inline_ov004_0215e5fc_55(3);
        } else {
            var17->unknown_20_ = data_ov004_02170d60[var16][arg1];
            var17->inline_ov004_0215e5fc_55(0xf);
        }
    }
    RedrawMenuWindow_ov023_021f809c(func_ov004_0215e4c0(arg0, 4), arg0);
}
#else
// USA: func_ov004_0215e5fc
extern "C" ARM void func_ov004_0215e5fc(void* arg0, int arg1) {
    struct Struct_ov004_0215e5fc_5* var19;
    void* var20 = GetMenuObjectList_ov011_021849c8(arg0);
    char* var21;
    short var22;
    int var23;
    struct GameState* var24 = GameState::GetInstance();
    int var25 = 0;
    char* var26;
    int var27;
    int var28;
    int var29;
    void* var30;
    void* var31 = GetPartyMemberBaseByIndex_0200ff1c(var24, arg1);
    if (var31 != 0) {
        var26 = (char*)func_02053c6c((unsigned char*)var31);
        Struct_ov004_0215e5fc_2* var32 = (Struct_ov004_0215e5fc_2*)FindMenuObject_ov004_0215e47c(arg0, 0x81);
        if (var32 != 0) {
            var30 = var32->inline_ov004_0215e5fc_59();
            if (var30 != 0) {
                var21 = var26 + 0x488;
                for (var23 = 0; var23 < 8; var23++) {
                    var22 = *(short*)(var21 + gEquipMenuSlots_ov004_0216fe3c[var23] * 2);
                    if (var22 == data_ov004_02170888[var23][arg1] && gEquipMenuItemCategories_ov004_0216fdfc[var23] != 1) continue;
                    var25 = 1;
                    var19 = (struct Struct_ov004_0215e5fc_5*)FindItemData_020dedd0((struct Struct_ov002_02157634_5*)var30, var22);
                    if (var19 == 0) {
                        var27 = gEquipMenuItemCategories_ov004_0216fdfc[var23];
                        UnequipCategory_02083738(var26, var27);
                        data_ov004_02170888[var23][arg1] = -1;
                        if (var22 < 0 && var23 == 0) {
                            data_ov004_02170818[arg1] = 0xe;
                        }
                        var28 = -1;
                        var29 = -1;
                        if (var27 == 2) {
                            var28 = 1000;
                            var29 = 0;
                        }
                        void* var33 = FindItemData_020dedd0((struct Struct_ov002_02157634_5*)var30, var28);
                        if (var33 != 0) {
                            SetEquipment_0208358c(var26, var33, var29);
                        }
                        data_ov004_02170814[arg1] = 0;
                    } else {
                        char* var34 = *(char**)(data_ov004_021707e8 + 0x18) + (var23 + arg1 * 8) * 0x80;
                        memset(var34, 0, 0x80);
                        func_02046608(GetMessageWindow_020421a0(), 0, ((struct Struct_ov004_0215e5fc_3*)var19)->unknown_4_, var34, 0x60, 0, 0);
                        SetEquipment_0208358c(var26, var19, -1);
                        data_ov004_02170888[var23][arg1] = ((struct Struct_ov004_0215e5fc_3*)var19)->unknown_18_;
                        data_ov004_021704a4[var23][arg1] = var34;
                        if (var23 == 0) {
                            short var35 = ((struct Struct_ov004_0215e5fc_4*)((struct Struct_ov004_0215e5fc_3*)var19)->unknown_0_)->unknown_0_7_;
                            if (var35 == 0) var35 = 0xe;
                            data_ov004_02170818[arg1] = var35;
                        }
                        if (var23 == 1) {
                            data_ov004_02170814[arg1] = 0;
                            if (((struct Struct_ov004_0215e5fc_3*)var19)->unknown_18_ != -1) {
                                data_ov004_02170814[arg1] = 1;
                            }
                        }
                    }
                }
                if (var25) {
                    CalculatePartyMemberStats_02083e28(var26, 0);
                }
            }
        }
    }
    for (int var36 = 0; var36 < 8; var36++) {
        Struct_ov004_0215e5fc_2* var37 = (Struct_ov004_0215e5fc_2*)FindMenuObjectById_ov023_021f6880(var20, var36 + 0xfa);
        if (var37 == 0) continue;
        if (func_ov023_021f6f10(var37) != 8) continue;
        short var38 = data_ov004_02170888[var36][arg1];
        if (var38 < 10000 || (var38 >= 14000 && var38 < 15000)) {
            var37->unknown_20_ = data_ov004_02170524;
            Struct_ov004_0215e5fc_2* var39 = (Struct_ov004_0215e5fc_2*)FindMenuObjectById_ov023_021f6880(var20, var36 + 0x141);
            if (var39 != 0) {
                var39->unknown_c_ &= ~8;
                var39->inline_ov004_0215e5fc_55(3);
            }
        } else {
            char* var40 = data_ov004_021704a4[var36][arg1];
            struct Struct_ov004_0215e5fc var41 = var37->inline_ov004_0215e5fc_9();
            int var42 = (var36 * 20) << 12;
            if (func_020d2f88(var40, gLineBreakText_ov004_02170525)) {
                var42 -= 0x5000;
            }
            var41.unknown_4_ = var42 + 0x15000;
            var37->inline_ov004_0215e5fc_8(&var41);
            var37->unknown_20_ = var40;
            var37->unknown_45_ |= 0x80;
            var37->inline_ov004_0215e5fc_55(0xf);
            Struct_ov004_0215e5fc_2* var43 = (Struct_ov004_0215e5fc_2*)FindMenuObjectById_ov023_021f6880(var20, var36 + 0x141);
            if (var43 != 0) {
                var43->unknown_c_ |= 8;
            }
        }
    }
    Struct_ov004_0215e5fc_2* var44 = (Struct_ov004_0215e5fc_2*)func_ov004_0215e4c0(arg0, 4);
    func_ov023_021f8960((char*)var44, 0, 0xffff);
    RedrawMenuWindow_ov023_021f809c(var44, arg0);
}
#endif
