#include <globaldefs.h>

extern "C" int UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8(void *panel, int arg1, int arg2, int arg3);

// USA: UpdateMenuObjectItemInfoPanelLoad_ov023_021fbdac
extern "C" ARM int UpdateMenuObjectItemInfoPanelLoad_ov023_021fbdac(void *object, int arg1, int arg2, int arg3) {
    return UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8((char*)object + 0x20, arg1, arg2, arg3);
}
