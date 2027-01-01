#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QuestDisplay_0208ba54;
extern "C" void ReleaseQuestDisplay_0208ba54(struct QuestDisplay_0208ba54* display);

struct Struct_ov004_021678bc {
    unsigned char unknown_0_[0x20];
    SafeAllocator allocator_20_;
    unsigned char unknown_34_[0x34 - 0x20 - sizeof(SafeAllocator)];
    struct QuestDisplay_0208ba54* unknown1_34_;
};

// USA: DestroyMenuQuestDisplay_ov004_021678bc
extern "C" ARM void DestroyMenuQuestDisplay_ov004_021678bc(struct Struct_ov004_021678bc* questDisplayObject) {
    ReleaseQuestDisplay_0208ba54((struct QuestDisplay_0208ba54*)((char*)questDisplayObject + 0x34));
    questDisplayObject->allocator_20_.Destroy();
}
