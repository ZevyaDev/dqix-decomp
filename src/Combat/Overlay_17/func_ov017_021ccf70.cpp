#include <globaldefs.h>

#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void LearnSpell_02083b60(unsigned char* memberData, int spellId);

struct Struct_ov017_021ccf70 {
	unsigned char memberIndex_0_0_ : 3;
	unsigned char spellCount_0_3_ : 4;
	unsigned char unknown_0_7_ : 1;
};

struct Struct_ov017_021ccf70_2 {
    Struct_ov017_021ccf70 memberIndexAndSpellCount_0_;
    unsigned char spellIds_1_[15];
};

struct Struct_ov017_021ccf70_3 {
    unsigned char unknown_0_[4];
    Struct_ov017_021ccf70_2 body_4_;
};

// USA: func_ov017_021ccf70
extern "C" ARM void func_ov017_021ccf70(int arg0, unsigned char* arg1, GameState* arg2) {
    Struct_ov017_021ccf70_2* var0 = &((Struct_ov017_021ccf70_3*)arg1)->body_4_;
    Struct_ov017_021ccf70* var1 = &var0->memberIndexAndSpellCount_0_;
	GameObject* var2 = GetPartyMemberBaseByIndex_0200ff1c(arg2, var1->memberIndex_0_0_);
	if (!var2) return;

	unsigned char* var3 = (unsigned char*)func_02053c6c((unsigned char*)var2);
	if (!var3) return;

	for (int var4 = 0; var4 < var1->spellCount_0_3_; var4++) {
        LearnSpell_02083b60(var3, var0->spellIds_1_[var4]);
	}
}
