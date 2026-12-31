#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

struct BattleJoinRecord_0207d7f4;
struct Struct_0207da94;
struct Struct_ov000_0216377c;

extern "C" void* GetBattleJoinTable_0207d78c(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void RemoveMemberFromBattleJoinTable_0207da94(struct Struct_0207da94* record, int memberIndex);
extern "C" int SetBattleOwnerIfNone_0207db58(struct BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId, char ownerObjectIndex);
extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int func_ov017_021b8468(void* battleManager);
extern "C" void ChangeBattleOwner_ov000_0216377c(struct Struct_ov000_0216377c* battleScene, unsigned char ownerObjectIndex);

struct Struct_ov017_021c9bc8 { char unknown_0_[4]; unsigned short fieldMonsterId_4_; unsigned short memberIndex_6_; };

// USA: func_ov017_021c9bc8
extern "C" ARM void func_ov017_021c9bc8(char arg0, struct Struct_ov017_021c9bc8* arg1, int arg2, char* arg3, void* arg4) {
#if defined(jpn)
 enum {Enum_ov017_021c9bc8_14104=0x3508};
#else
 enum {Enum_ov017_021c9bc8_14104=0x3718};
#endif
	void* var0 = GetBattleJoinTable_0207d78c();
	unsigned int var1 = arg1->fieldMonsterId_4_;
	unsigned short var2 = arg1->memberIndex_6_;
	if (IsNotLocalWirelessGuest_0202c508(arg4)) {
		RemoveMemberFromBattleJoinTable_0207da94((struct Struct_0207da94*)var0, var2 & 0xff);
		SetBattleOwnerIfNone_0207db58((struct BattleJoinRecord_0207d7f4*)var0, (unsigned short)var1, arg0);
		return;
	}
	if (arg0 != 0) return;
	struct Struct_ov000_0216377c* var3 = *(struct Struct_ov000_0216377c**)(arg3 + Enum_ov017_021c9bc8_14104);
	void* var4 = func_ov017_021b8478(var3);
	int var5 = func_ov017_021b8468(var3);
	if (var4 == 0 || var5 == 0) return;
	if (*(unsigned short*)((char*)var4 + 8) != var1) return;
	typedef void (*Type_ov017_021c9bc8)(struct Struct_ov000_0216377c*, unsigned short);
	((Type_ov017_021c9bc8)ChangeBattleOwner_ov000_0216377c)((struct Struct_ov000_0216377c*)var5, var2);
}
