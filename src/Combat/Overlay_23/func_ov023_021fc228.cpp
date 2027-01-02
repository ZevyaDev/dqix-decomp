#include <globaldefs.h>

extern "C" int ClearItemSortList_ov023_021e1330(void *sortList, int arg1, int arg2, int arg3);

// USA: ClearMenuItemSortList_ov023_021fc228
extern "C" ARM int ClearMenuItemSortList_ov023_021fc228(void *menuItemSortList, int objectList, int arg2, int arg3) {
    return ClearItemSortList_ov023_021e1330((char*)menuItemSortList + 0x20, objectList, arg2, arg3);
}
