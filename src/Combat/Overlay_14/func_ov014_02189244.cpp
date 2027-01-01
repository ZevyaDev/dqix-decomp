#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov014_02188d48_4 { int unknown_0_; int unknown_4_; int unknown_8_; int pData_c_; int pStringData_10_; };

extern "C" int GetMonsterHauntsDataSize_ov014_0218934c(Struct_ov014_02188d48_4* monsterHaunts);
extern "C" void ForEachMonsterHauntsGroup_ov014_021891f0(Struct_ov014_02188d48_4* monsterHaunts, int groupCallback);

// USA: OpenMonsterHauntsFile_ov014_02189244
extern "C" ARM int OpenMonsterHauntsFile_ov014_02189244(Struct_ov014_02188d48_4* monsterHaunts, Struct_ov014_02188d48_4* fileData, char* outIsAlreadyOpen, int groupCallback) {
	*outIsAlreadyOpen = 0;
	if (fileData == NULL) return 0;
	memcpy(monsterHaunts, fileData, 0xc);
	monsterHaunts->pData_c_ = (int)fileData + 0xc;
	int dataSize = GetMonsterHauntsDataSize_ov014_0218934c(monsterHaunts);
	monsterHaunts->pStringData_10_ = (int)fileData + (dataSize + 0xc);
	if ((unsigned int)monsterHaunts->unknown_8_ >> 31) {
		*outIsAlreadyOpen = 1;
		return 1;
	}
	ForEachMonsterHauntsGroup_ov014_021891f0(monsterHaunts, groupCallback);
	monsterHaunts->unknown_8_ = (monsterHaunts->unknown_8_ & 0x7fffffff) | 0x80000000;
	fileData->unknown_8_ = (fileData->unknown_8_ & 0x7fffffff) | 0x80000000;
	return 1;
}
