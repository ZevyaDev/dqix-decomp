#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void SortItemListAndSetLabels_ov004_02155a3c(void* menu);
extern "C" int func_ov023_021f6680(void* arg0, int arg1);
struct Struct_ov004_0216fae0 { int windowIds_0_[3]; };
extern struct Struct_ov004_0216fae0 gItemSortRedrawWindowIds_ov004_0216fae0;

// USA: SortItemListAndRedrawLabels_ov004_02155b6c
extern "C" ARM int SortItemListAndRedrawLabels_ov004_02155b6c(void* menu) {
    SortItemListAndSetLabels_ov004_02155a3c(menu);
    struct Struct_ov004_0216fae0 redrawWindowIds = gItemSortRedrawWindowIds_ov004_0216fae0;
    for (int i = 0; redrawWindowIds.windowIds_0_[i] >= 0; i++) {
        func_ov023_021f6680(menu, redrawWindowIds.windowIds_0_[i]);
    }
    return 0;
}
