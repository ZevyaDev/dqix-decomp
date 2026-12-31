#include <globaldefs.h>

struct Struct_ov023_021dcb70 {
    char unknown_0_[0x8];
    unsigned int category_8_0_ : 4;
};

extern unsigned char gItemInfoPanelKinds_ov023_021fd563[2];

// USA: GetItemInfoPanelKind_ov023_021dcb70
extern "C" ARM unsigned char GetItemInfoPanelKind_ov023_021dcb70(struct Struct_ov023_021dcb70* itemData) {
    unsigned int category;
    if (itemData == NULL) return 0;
    category = itemData->category_8_0_;
    return gItemInfoPanelKinds_ov023_021fd563[category <= 7 ? 1 : 0];
}
