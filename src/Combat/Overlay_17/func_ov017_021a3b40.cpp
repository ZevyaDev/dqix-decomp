#include <globaldefs.h>

extern "C" void DrawTeleportTask2D_ov017_021adc30(void* task);
extern "C" void DrawEquipMenuTask2D_ov017_021a1880(void* task);
extern "C" void func_ov017_021bb930(void* arg0);
extern "C" void DrawTalkTask2D_ov017_021b9904(char* talkTask);
extern "C" void DrawBattleManager2D_ov017_021b8438(void* battleManager);
extern "C" void DrawFieldMenuTask_ov017_021a5934(void*);
extern "C" void DrawInnTask2D_ov017_021bae80(void* innTask);
extern "C" void DrawChurchTask_ov017_021babc8(void* task);
extern "C" void DrawBankTask2D_ov003_0217e580(int* task);
extern "C" void DrawShopTask2D_ov017_021b2f0c(void*);
struct Struct_ov017_021a3b40_2;
extern "C" void DrawPattyPavoMenuTask2D_ov017_021b6b5c(Struct_ov017_021a3b40_2* task);
extern "C" void DrawCompanionCreationTask2D_ov003_0217eec4(int* task);
extern "C" void DrawDeadPartyMenuTask2D_ov017_021aad8c(void* task);
extern "C" void func_ov017_021accfc(void*);
struct Struct_ov017_021a3b40_3;
extern "C" void DrawPlayerJoinTask2D_ov017_021afa70(Struct_ov017_021a3b40_3* task);
extern "C" void DrawDefeatedMonsterListTask2D_ov017_021c0538(void* task);
extern "C" void DrawBattleRecordsTask2D_ov017_021c11f0(void* task);
struct Struct_ov003_0217f218;
extern "C" void DrawInnReceptionTask2D_ov003_0217f218(Struct_ov003_0217f218* task);
extern "C" void DrawKrakPotTask2D_ov017_021b1cc4(void*);
extern "C" void func_ov017_021b1fa0(void*);
extern "C" void DrawMenuTask2D_ov017_021b2348(void*);
extern "C" void DrawAbbeyTask2D_ov017_021c162c(void*);
extern "C" void DrawProfileSettingsTask2D_ov017_021c19f8(void* task);
extern "C" void func_ov017_021bef48(void*);
extern "C" void DrawStarflightStopMenuTask2D_ov017_021a9248(void* task);
struct Struct_ov017_021a3b40;
extern "C" void DrawBattleRecordsDialogTask2D_ov017_021a9998(Struct_ov017_021a3b40* task);
extern "C" void DrawStarflightPromptTask2D_ov017_021a7998(void* task);
struct Struct_020dae68;
extern "C" void DrawRoomSelectTask2D_020dae68(Struct_020dae68* task);

// USA: func_ov017_021a3b40
extern "C" ARM void func_ov017_021a3b40(void* arg0, void* arg1) {
	if (!arg1) return;
	if (*((unsigned char*)arg1 + 1) != 0) return;

	switch (*(signed char*)arg1) {
	case 1:
		DrawTeleportTask2D_ov017_021adc30(arg1);
		break;
	case 2:
		DrawEquipMenuTask2D_ov017_021a1880(arg1);
		break;
	case 5:
		DrawTalkTask2D_ov017_021b9904((char*)arg1);
		break;
	case 0xa:
		DrawBattleManager2D_ov017_021b8438(arg1);
		break;
	case 0xc:
		DrawFieldMenuTask_ov017_021a5934(arg1);
		break;
	case 0xf:
		DrawInnTask2D_ov017_021bae80(arg1);
		break;
	case 0x10:
		DrawChurchTask_ov017_021babc8(arg1);
		break;
	case 0x11:
		DrawBankTask2D_ov003_0217e580((int*)arg1);
		break;
	case 4:
		func_ov017_021bb930(arg1);
		break;
	case 0x12:
		DrawShopTask2D_ov017_021b2f0c(arg1);
		break;
	case 0x17:
		DrawPattyPavoMenuTask2D_ov017_021b6b5c((Struct_ov017_021a3b40_2*)arg1);
		break;
	case 0x18:
		DrawCompanionCreationTask2D_ov003_0217eec4((int*)arg1);
		break;
	case 0x1a:
		DrawDeadPartyMenuTask2D_ov017_021aad8c(arg1);
		break;
	case 0x1f:
		func_ov017_021accfc(arg1);
		break;
	case 0x26:
		DrawPlayerJoinTask2D_ov017_021afa70((Struct_ov017_021a3b40_3*)arg1);
		break;
	case 0x28:
		DrawDefeatedMonsterListTask2D_ov017_021c0538(arg1);
		break;
	case 0x29:
		DrawBattleRecordsTask2D_ov017_021c11f0(arg1);
		break;
	case 0x2a:
		DrawInnReceptionTask2D_ov003_0217f218((Struct_ov003_0217f218*)arg1);
		break;
	case 0x2b:
		DrawKrakPotTask2D_ov017_021b1cc4(arg1);
		break;
	case 0x2c:
		func_ov017_021b1fa0(arg1);
		break;
	case 0x2d:
		DrawMenuTask2D_ov017_021b2348(arg1);
		break;
	case 0x2e:
		DrawAbbeyTask2D_ov017_021c162c(arg1);
		break;
	case 0x2f:
		DrawProfileSettingsTask2D_ov017_021c19f8(arg1);
		break;
	case 0x34:
		func_ov017_021bef48(arg1);
		break;
	case 0x38:
		DrawStarflightStopMenuTask2D_ov017_021a9248(arg1);
		break;
	case 0x3a:
		DrawBattleRecordsDialogTask2D_ov017_021a9998((Struct_ov017_021a3b40*)arg1);
		break;
	case 0x3f:
		DrawStarflightPromptTask2D_ov017_021a7998(arg1);
		break;
	case 0x4b:
		DrawRoomSelectTask2D_020dae68((Struct_020dae68*)arg1);
		break;
	}
}
