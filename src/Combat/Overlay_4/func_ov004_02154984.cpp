#include <globaldefs.h>

extern "C" void SortWardrobeAndSetLabels_ov004_0215482c(void*);
extern "C" void* FindMenuWindowById_ov004_02153944(void*, int);
extern "C" int RedrawMenuWindow_ov023_021f809c(void*, void*);
struct Struct_ov004_02154984 { int windowIds_0_[3]; };
struct Struct_ov004_0216fa80 { Struct_ov004_02154984 windowIds_0_; };
extern Struct_ov004_0216fa80 gWardrobeRedrawWindowIds_ov004_0216fa80;

// USA: SortWardrobeAndRedrawWindows_ov004_02154984
extern "C" ARM int SortWardrobeAndRedrawWindows_ov004_02154984(void* menu) {
    SortWardrobeAndSetLabels_ov004_0215482c(menu);
    Struct_ov004_0216fa80 windowIdList;
    windowIdList.windowIds_0_ = gWardrobeRedrawWindowIds_ov004_0216fa80.windowIds_0_;
    int* windowIds = windowIdList.windowIds_0_.windowIds_0_;
    int i = 0;
    while (windowIds[i] >= 0) {
        void* window = FindMenuWindowById_ov004_02153944(menu, windowIds[i]);
        if (window) {
            RedrawMenuWindow_ov023_021f809c(window, menu);
            i++;
        }
    }
    return 0;
}
