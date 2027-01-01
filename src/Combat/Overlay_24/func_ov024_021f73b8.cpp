#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov024_021f68c8;
extern "C" void ClearActionRanking_ov024_021f68c8(struct Struct_ov024_021f68c8* ranking);

// USA: ClearTacticAI_ov024_021f73b8
extern "C" ARM void ClearTacticAI_ov024_021f73b8(void* tacticAI) {
	char* tacticAIBytes = (char*)tacticAI;
	*(int*)(tacticAIBytes + 0x74) = 0;
	*(int*)(tacticAIBytes + 0x78) = 0;
	*(int*)(tacticAIBytes + 0x9c) = 0;
	for (int i = 0; i < 3; i++) {
		*(int*)(tacticAIBytes + 0xb8 + i * 4) = 0;
	}
	memset(tacticAIBytes + 0xe4, 0, 0x20);
	*(int*)(tacticAIBytes + 0x174) = 0;
	ClearActionRanking_ov024_021f68c8((struct Struct_ov024_021f68c8*)(tacticAIBytes + 0x378));
	memset(tacticAIBytes + 0x10, 0, 0x15);
	*(unsigned char*)(tacticAIBytes + 0x7) = 0;
	*(unsigned char*)(tacticAIBytes + 0x139) = 0;
	memset(tacticAIBytes + 0x104, 0, 0x10);
	memset(tacticAIBytes + 0x114, 0, 0x10);
	memset(tacticAIBytes + 0x44, 0, 0x10);
	memset(tacticAIBytes + 0x13c, 0, 0x18);
	memset(tacticAIBytes + 0x154, 0, 0x18);
}
