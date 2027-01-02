#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" int _s32_div_f(int arg0, int arg1);
extern char* gItemListCompletion_ov004_021707c4;
extern "C" void SetMenuNumberLabelValue_ov023_021f64a8(void* menu, int id, int value, int colorIndex);
extern "C" int func_ov023_021f6680(void* arg0, int arg1);

// USA: ShowItemListCompletion_ov004_0215571c
extern "C" ARM int ShowItemListCompletion_ov004_0215571c(void* menu) {
    short collectedCount = *(short*)(gItemListCompletion_ov004_021707c4 + 0xe);
    short itemCount = *(short*)(gItemListCompletion_ov004_021707c4 + 0xc);
    int percentage = _s32_div_f(collectedCount * 100, itemCount);
    percentage = (short)percentage;
    if (percentage == 0 && collectedCount == 0) percentage = 0;
    if (percentage == 0 && collectedCount != 0) percentage = 1;
    if (percentage > 100) percentage = 100;
    if (percentage < 0) percentage = 0;

    SetMenuNumberLabelValue_ov023_021f64a8(menu, 0x13, percentage, 0xf);
    SetMenuNumberLabelValue_ov023_021f64a8(menu, 0x14, collectedCount, 0xf);
    func_ov023_021f6680(menu, 0x10);
    return 0;
}
