// USA: DrawShopListIcons_ov003_02175504
#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;
struct ItemTable_0201099c_10 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[10];
    void* pItems_c_;
    unsigned char unknown_10_[4];
    unsigned char isSorted_14_;
};
struct Struct_020dee58;

extern "C" unsigned char *FindMenuLayoutWindow_02081da8(MenuLayout_0207fdcc_2 *, int);
extern "C" bool IsTextWindowReady_0204c7cc(unsigned char *);
extern "C" Struct_020dee58 *FindItemData_020dedd0(ItemTable_0201099c_10 *, int);
extern "C" void GetMenuLayoutTextPosition_020809c4(void *, int, int, short *, short *);
extern "C" int GetItemIconIndex_020dee58(Struct_020dee58 *);
extern "C" void DrawShopMetatileAt_ov003_0217585c(void *, int, int, int, unsigned char);
extern "C" bool IsTextWindowOpen_0204c7e0(unsigned char *);

#if defined(jpn)
extern unsigned char data_ov003_0217e34d[];
extern unsigned char data_ov003_0217e32c[];
#else
extern unsigned char gEquipmentCategoryIconMetatiles_ov003_0217fabd[];
extern unsigned char gEquipmentListIconMetatiles_ov003_0217fa9c[];
#endif

struct Struct_ov003_02175504 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
};

struct Struct_ov003_02175504_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x7c4];
#else
    unsigned char unknown1_0_[0x848];
#endif
    short itemIds_848_[12];
    unsigned char unknown_860_[0x14];
    ItemTable_0201099c_10 itemTable_874_;
    unsigned char unknown_88c_[0x10];
    MenuLayout_0207fdcc_2* pMenuLayout_89c_;
    unsigned char unknown_8a0_[0xff8 - 0x8a0];
    int pCursorTextId_ff8_;
    unsigned char unknown_ffc_[2];
    short windowId_ffe_;
    unsigned char unknown_1000_[0xc];
    short sellKindCursorTextId_100c_;
    unsigned char unknown_100e_[2];
    short unknown_1010_;
    short categoryCursorTextId_1012_;
    short page_1014_;
};

// USA: DrawShopListIcons_ov003_02175504
extern "C" ARM void DrawShopListIcons_ov003_02175504(Struct_ov003_02175504_2 *shop) {
    MenuLayout_0207fdcc_2 *menuLayout     = shop->pMenuLayout_89c_;
    unsigned char destinationObjIndex  = 6;
    unsigned char *window = FindMenuLayoutWindow_02081da8(menuLayout, 3);
    if (window) {
        if (!IsTextWindowReady_0204c7cc(window)) return;
        short nameTextId = 7;
        short itemIndex = (short) (shop->page_1014_ * 6);
        for (unsigned char i = 0; i < 6; i++) {
            Struct_020dee58 *item = FindItemData_020dedd0(&shop->itemTable_874_,
                                                                                shop->itemIds_848_[itemIndex]);
            if (item) {
                short nameX, nameY;
                GetMenuLayoutTextPosition_020809c4(menuLayout, 3, nameTextId, &nameX, &nameY);
                int iconIndex = GetItemIconIndex_020dee58(item);
                DrawShopMetatileAt_ov003_0217585c(shop, nameX, nameY - 1, (iconIndex + 6) & 0xff, destinationObjIndex);
            }
            destinationObjIndex++;
            nameTextId++;
            itemIndex++;
        }
        return;
    }
    if (shop->sellKindCursorTextId_100c_ == 0x77) {
        Struct_ov003_02175504 *sellListWindow = 0;
        window                   = FindMenuLayoutWindow_02081da8(menuLayout, 0x15);
        if (window && IsTextWindowReady_0204c7cc(window)) sellListWindow = (Struct_ov003_02175504 *) window;
        window = FindMenuLayoutWindow_02081da8(menuLayout, 0x16);
        if (window && IsTextWindowReady_0204c7cc(window)) sellListWindow = (Struct_ov003_02175504 *) window;
        window = FindMenuLayoutWindow_02081da8(menuLayout, 0x1e);
        if (window && IsTextWindowReady_0204c7cc(window)) sellListWindow = (Struct_ov003_02175504 *) window;
        if (sellListWindow) {
            int iconX = sellListWindow->tileX_ac_;
            int iconY = sellListWindow->tileY_ae_;
            iconX     = (short) (iconX << 3) + 3;
            iconY     = (short) (iconY << 3) + 3;
#if defined(jpn)
            DrawShopMetatileAt_ov003_0217585c(shop, iconX, iconY, data_ov003_0217e34d[(shop->categoryCursorTextId_1012_ + (destinationObjIndex - 0x124)) & 0xff], destinationObjIndex);
#else
            DrawShopMetatileAt_ov003_0217585c(shop, iconX, iconY, gEquipmentCategoryIconMetatiles_ov003_0217fabd[(shop->categoryCursorTextId_1012_ + (destinationObjIndex - 0x124)) & 0xff], destinationObjIndex);
#endif
            return;
        }
    }
    if (shop->pCursorTextId_ff8_ == 0) return;
    if (shop->windowId_ffe_ < 0) return;
    window = FindMenuLayoutWindow_02081da8(menuLayout, 0xe);
    if (!window) return;
    if (!IsTextWindowOpen_0204c7e0(window)) return;
    short equipmentNameTextId = 0x68;
    for (unsigned char i = 0; i < 8; i++) {
        short equipmentNameX, equipmentNameY;
        GetMenuLayoutTextPosition_020809c4(menuLayout, 0xe, equipmentNameTextId, &equipmentNameX, &equipmentNameY);
#if defined(jpn)
        DrawShopMetatileAt_ov003_0217585c(shop, equipmentNameX, equipmentNameY - 1, data_ov003_0217e32c[i], destinationObjIndex);
#else
        DrawShopMetatileAt_ov003_0217585c(shop, equipmentNameX, equipmentNameY - 1, gEquipmentListIconMetatiles_ov003_0217fa9c[i], destinationObjIndex);
#endif
        equipmentNameTextId++;
        destinationObjIndex++;
    }
}
