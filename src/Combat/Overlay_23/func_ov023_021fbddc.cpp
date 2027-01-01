#include <globaldefs.h>

extern "C" int CloseItemInfoPanel_ov023_021dca88(void *panel, int arg1, int arg2, int arg3);

// USA: CloseMenuObjectItemInfoPanel_ov023_021fbddc
extern "C" ARM int CloseMenuObjectItemInfoPanel_ov023_021fbddc(void *object, int arg1, int arg2, int arg3) {
    return CloseItemInfoPanel_ov023_021dca88((char*)object + 0x20, arg1, arg2, arg3);
}
