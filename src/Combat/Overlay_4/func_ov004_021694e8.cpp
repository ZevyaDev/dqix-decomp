#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#endif
extern "C" void SetMenuGridCursorRow_ov023_021f9ba8(void* grid, unsigned short row);

// USA: SetPalOptionsCursorToCancel_ov004_021694e8
extern "C" ARM int SetPalOptionsCursorToCancel_ov004_021694e8(void* menu) {
#if defined(jpn)
    void* grid = func_ov004_02168f08(menu, 0x65);
#else
    void* grid = func_ov023_021f6524(menu, 0x65);
#endif
    if (grid != 0) {
        SetMenuGridCursorRow_ov023_021f9ba8(grid, 1);
    }
    return 0;
}
