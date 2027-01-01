#include <globaldefs.h>
#include <Resource/IndexedResourceEntry.h>

// USA: GetPartyMemberSlotByIndex_ov017_021a11f4
extern "C" ARM GameResources::Substruct_12C8* GetPartyMemberSlotByIndex_ov017_021a11f4(GameResources* gameResources, int slotIndex) {
	return &gameResources->substruct_array_12c8[slotIndex];
}
