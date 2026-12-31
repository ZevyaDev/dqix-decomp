#include <globaldefs.h>

extern "C" int FindMenuObject_ov004_0215e47c(int menu, int id);
extern "C" void StartNextMenuCharacterModelLoad_ov023_021fc71c(int modelObject, int memberIndex, int isFacingReset);

extern unsigned char data_ov004_021707e8;

// USA: func_ov004_02162a9c
extern "C" ARM int func_ov004_02162a9c(int arg0) {
	int var0 = FindMenuObject_ov004_0215e47c(arg0, 0x82);
	if (var0 != 0) StartNextMenuCharacterModelLoad_ov023_021fc71c(var0, *(int*)((char*)&data_ov004_021707e8 + 0x1c), 1);
	return 0;
}
