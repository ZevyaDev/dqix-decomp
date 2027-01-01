#include <globaldefs.h>
#include "Resource/StringList.h"

extern "C" void* FindLayoutGroup_ov023_021db4e4(void* layout, int groupId);
extern "C" void SetLayoutGroupText_ov023_021e23d0(void* layout, int groupId, int text, unsigned char fontSize, unsigned char colorIndex);
struct Struct_0201099c_3;

struct Struct_ov023_021dbd10 {
    char unknown_0_[0x16];
    unsigned char flags_16_;
};

struct Struct_ov023_021dbd10_2 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
};

struct Struct_ov023_021ff9e0_2 {
#if !defined(jpn)
    unsigned char unknown_0_[0x14];
#endif
    struct Struct_0201099c_3* pStringList_14_;
};
extern struct Struct_ov023_021ff9e0_2 gItemInfoPanelContext_ov023_021ff9e0;

// USA: InitItemInfoPanelLayoutGroups_ov023_021dbd10
extern "C" ARM void InitItemInfoPanelLayoutGroups_ov023_021dbd10(void* layout, struct Struct_ov023_021dbd10_2* itemData) {
    struct Struct_ov023_021dbd10* group;
    if (!layout || !itemData) return;

    int isEquipment = (itemData->category_8_0_ <= 7) ? 1 : 0;
    if (isEquipment) {
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x9);
        if (group) group->flags_16_ &= ~1;
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x1c);
        if (group) group->flags_16_ &= ~1;
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x1b);
        if (group) group->flags_16_ &= ~1;
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0xb);
        if (group) group->flags_16_ &= ~1;
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x2a);
        if (group) group->flags_16_ &= ~1;
        group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x2c);
        if (group) group->flags_16_ &= ~1;
        return;
    }

    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x14);
    if (group) group->flags_16_ &= ~1;
    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x13);
    if (group) group->flags_16_ &= ~1;
    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x10);
    if (group) group->flags_16_ &= ~1;
    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0x12);
    if (group) group->flags_16_ &= ~1;
    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0xf);
    if (group) group->flags_16_ &= ~1;
    group = (struct Struct_ov023_021dbd10*)FindLayoutGroup_ov023_021db4e4(layout, 0xe);
    if (group) group->flags_16_ &= ~1;

    SetLayoutGroupText_ov023_021e23d0(layout, 0x19, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x24)), 0xa, 0xf);
    SetLayoutGroupText_ov023_021e23d0(layout, 0x17, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x23)), 0x8, 0xf);
    SetLayoutGroupText_ov023_021e23d0(layout, 0x1a, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x25)), 0xa, 0xf);
    SetLayoutGroupText_ov023_021e23d0(layout, 0x18, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x23)), 0x8, 0xf);
    SetLayoutGroupText_ov023_021e23d0(layout, 0x15, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x26)), 0xa, 0xf);
    SetLayoutGroupText_ov023_021e23d0(layout, 0x16, ((int)((StringList*)(gItemInfoPanelContext_ov023_021ff9e0.pStringList_14_))->GetString(0x27)), 0xa, 0xf);
}
