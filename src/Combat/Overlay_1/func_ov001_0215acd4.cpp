#include <globaldefs.h>

struct Struct_ov001_02165880_8 { void* unknown_0_; char* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_8 data_ov001_02165880;
extern "C" void ResetEventObjectSlot_ov001_0215acb4(void* eventObjectSlot);

// USA: ResetEventObjectSlotByIndex_ov001_0215acd4
extern "C" ARM void ResetEventObjectSlotByIndex_ov001_0215acd4(int actorIndex) {
    char* eventObjectSlots = data_ov001_02165880.pEventObjectSlots_4_;
    if (eventObjectSlots == NULL) return;
    ResetEventObjectSlot_ov001_0215acb4(eventObjectSlots + (actorIndex << 4));
}
