#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);
extern signed char gConfirmCancelButtonSpansByLanguage_ov003_0217fad4[];

// USA: GetConfirmCancelButtonSpans_ov003_02173f08
extern "C" ARM void GetConfirmCancelButtonSpans_ov003_02173f08(char* confirmX, char* cancelX, char* confirmWidth, char* cancelWidth) {
	signed char language = (signed char)func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
	signed char* spans = gConfirmCancelButtonSpansByLanguage_ov003_0217fad4;
	while (1) {
		signed char spanLanguage = *spans;
		if (spanLanguage < 0) { spans = gConfirmCancelButtonSpansByLanguage_ov003_0217fad4; break; }
		if (spanLanguage == language) break;
		spans++;
	}
	*confirmX = spans[1];
	*cancelX = spans[2];
	*confirmWidth = spans[3];
	*cancelWidth = spans[4];
}
