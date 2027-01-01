#include <globaldefs.h>
struct Struct_02083834 { unsigned char unknown_0_[0x454]; short heldItems_454_[8]; };
// USA: AddHeldItem_02083834
extern "C" ARM void AddHeldItem_02083834(struct Struct_02083834* memberData, int itemId) {
    int i;
    if (itemId < 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (memberData->heldItems_454_[i] < 0) {
            memberData->heldItems_454_[i] = itemId;
            return;
        }
    }
}
