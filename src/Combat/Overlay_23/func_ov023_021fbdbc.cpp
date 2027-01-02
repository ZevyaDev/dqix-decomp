#include <globaldefs.h>

extern "C" int ReleaseItemInfoPanel_ov023_021dc354(void *panel, int arg1, int arg2, int arg3);

// USA: ReleaseMenuObjectItemInfoPanel_ov023_021fbdbc
extern "C" ARM int ReleaseMenuObjectItemInfoPanel_ov023_021fbdbc(void *object, int objectList, int arg2, int arg3) {
    return ReleaseItemInfoPanel_ov023_021dc354((char*)object + 0x20, objectList, arg2, arg3);
}
