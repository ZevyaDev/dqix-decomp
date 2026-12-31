#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

struct Struct_ov024_021df6ec { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021df454_2 { char unknown_0_[0x138]; struct Struct_ov024_021df6ec* pCurrentStats_138_; };
extern "C" int IsDazzled_ov024_021df6ec(struct Struct_ov024_021df454_2* combatant);

struct Struct_ov024_021e9198 { char unknown_0_[0x10]; void* pBattle_10_; };
struct Struct_ov024_021e9198_2 { unsigned short unknown_0_0_ : 6; unsigned short dazzleType_0_6_ : 3; unsigned short unknown_1_1_ : 7; };

// USA: SelectDazzleMessage_ov024_021e9198
extern "C" ARM int SelectDazzleMessage_ov024_021e9198(struct Struct_ov024_021e9198* actionRunner, int targetIndex, int dazzleType, int isApplied) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	if (isApplied != 0) {
		if (!IsDazzled_ov024_021df6ec((struct Struct_ov024_021df454_2*)target)) goto ret0;
		struct Struct_ov024_021e9198_2* appliedStatusFields = (struct Struct_ov024_021e9198_2*)((char*)target->currentStats_ + 0x22);
		if (appliedStatusFields->dazzleType_0_6_ != dazzleType) goto ret0;
		switch (dazzleType) {
			case 1: return 0x26;
			case 2: return 0x140;
			case 3: return 0x126;
			case 4: return 0x13d;
			default: goto ret0;
		}
	}
	if (!IsDazzled_ov024_021df6ec((struct Struct_ov024_021df454_2*)target)) goto ret0;
	{
		struct Struct_ov024_021e9198_2* unappliedStatusFields = (struct Struct_ov024_021e9198_2*)((char*)target->currentStats_ + 0x22);
		if (unappliedStatusFields->dazzleType_0_6_ != dazzleType) goto ret0;
		switch (dazzleType) {
			case 1: return 0x27;
			case 2: return 0x141;
			case 3: return 0x137;
			case 4: return 0x13f;
			default: goto ret0;
		}
	}
ret0:
	return 0;
}
