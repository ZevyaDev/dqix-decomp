#if defined(jpn)
enum { Enum_ov017_0219a544_16516 = 0x3e64, Enum_ov017_0219a544_0 = 10 };
#else
enum { Enum_ov017_0219a544_16516 = 0x4084, Enum_ov017_0219a544_0 = 0 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

extern "C" int AppendSquareMarksTag_02041f70(char* buffer, int markCount, int markSize);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
struct Struct_0201099c_3;
extern "C" int GetPartyTrickSlot_02039730(void* protagonist, int slotIndex);
extern "C" int AppendTextCenteredInWidth_02042084(char* buffer, char* text, int availableWidth, int fontOrCharacterWidth);

struct Struct_ov017_021d6470 { int slotIndices_0_[5]; };
extern struct Struct_ov017_021d6470 gPartyTrickSlotSearchOrder_ov017_021d6470;
extern int gPartyTrickWindowTextWidths_ov017_021d6460[4];

// USA: BuildPartyTrickWindowText_ov017_0219a544
extern "C" ARM void BuildPartyTrickWindowText_ov017_0219a544(unsigned char* gameResources, char* buffer, int windowId, int trick) {
	if (!buffer) return;
	if (windowId == 3 && trick > 0) {
		AppendSquareMarksTag_02041f70(buffer, 3, 2);
	}
	int shownTrick = trick;
	if (windowId == 3 && trick <= 0) {
		struct Struct_ov017_021d6470 searchOrder = gPartyTrickSlotSearchOrder_ov017_021d6470;
		GameObject* protagonist;
		int searchIndex = 0;
		GameState* gameState = GameState::GetInstance();
		protagonist = gameState->GetProtagonist();
		while (((volatile int*)searchOrder.slotIndices_0_)[searchIndex] != 7) {
			shownTrick = (signed char)GetPartyTrickSlot_02039730(protagonist, ((volatile int*)searchOrder.slotIndices_0_)[searchIndex]);
			if (shownTrick > 0) break;
			searchIndex = (searchIndex + 1) & 0xff;
		}
	}
	int stringIndex = (shownTrick < 0) ? 0 : shownTrick;
	struct Struct_0201099c_3* stringList = *(struct Struct_0201099c_3**)(gameResources + Enum_ov017_0219a544_16516);
	int trickName = ((int)((StringList*)(stringList))->GetString(stringIndex));
	if (!trickName) return;
	AppendXPositionTag_02041a28(buffer, 0);
	int availableWidth = gPartyTrickWindowTextWidths_ov017_021d6460[windowId];
	AppendTextCenteredInWidth_02042084(buffer, (char*)trickName, availableWidth, Enum_ov017_0219a544_0);
}
